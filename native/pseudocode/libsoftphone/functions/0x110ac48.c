// rea decompile_all
// name: FUN_0110ac48
// address: 0x110ac48
// body: available
// range: 0x110ac48-0x110adb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0110ac48(undefined8 param_1,undefined8 *param_2,char *param_3)

{
  byte bVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  int local_a8 [6];
  undefined *local_90;
  undefined4 local_88;
  long local_80;
  undefined4 local_78;
  undefined8 *local_70;
  int local_68;
  
  uVar5 = (ulong)*(uint *)(param_2 + 1);
  if (*(uint *)(param_2 + 1) != 0) {
    pbVar6 = (byte *)*param_2;
    puVar7 = (undefined8 *)((ulong)local_a8 | 4);
    do {
      bVar1 = *pbVar6;
      uVar4 = (ulong)bVar1;
      if (bVar1 < 0x40) {
        if ((1L << (uVar4 & 0x3f) & 0xa800985000000000U) != 0) goto LAB_0110acbc;
        if (uVar4 != 0x23) goto LAB_0110ad50;
        if (*param_3 != '\0') goto LAB_0110acbc;
LAB_0110ace8:
        local_90 = &DAT_00271328;
        local_88 = 3;
        plVar3 = (long *)FUN_0121d03c(param_1,&local_90);
        local_78 = 2;
        local_80 = (long)(int)plVar3[1] + *plVar3 + -2;
        bVar1 = *pbVar6;
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        local_a8[0] = 1;
        FUN_0104fc7c(local_a8,bVar1);
        local_68 = local_a8[0] + -1;
        local_70 = puVar7;
        FUN_009fefe4(&local_80,&local_70);
      }
      else {
LAB_0110ad50:
        if ((*(byte *)(uVar4 + __ctype_ + 1) & 7) == 0) {
          uVar2 = bVar1 - 0x21;
          if (((0x3e < uVar2) || ((1L << ((ulong)uVar2 & 0x3f) & 0x40000000000033c1U) == 0)) &&
             (bVar1 != 0x7e)) goto LAB_0110ace8;
        }
LAB_0110acbc:
        FUN_0121d138(param_1,uVar4,1);
      }
      uVar5 = uVar5 - 1;
      pbVar6 = pbVar6 + 1;
    } while (uVar5 != 0);
  }
  return param_1;
}

