// rea decompile_all
// name: FUN_01117ee4
// address: 0x1117ee4
// body: available
// range: 0x1117ee4-0x111805f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01117ee4(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  int local_a8 [6];
  undefined *local_90;
  undefined4 local_88;
  long local_80;
  undefined4 local_78;
  undefined8 *local_70;
  int local_68;
  
  if ((int)param_2[1] != 0) {
    uVar6 = 0;
    puVar7 = (undefined8 *)((ulong)local_a8 | 4);
    do {
      bVar1 = *(byte *)(*param_2 + uVar6);
      uVar5 = (ulong)bVar1;
      if (bVar1 < 0x40) {
        if ((1L << (uVar5 & 0x3f) & 0xa800985000000000U) != 0) goto LAB_01117f60;
        if (uVar5 != 0x23) goto LAB_01118000;
        if (*(char *)*param_3 != '\0') goto LAB_01117f60;
LAB_01117f94:
        local_90 = &DAT_00271328;
        local_88 = 3;
        plVar4 = (long *)FUN_0121d03c(param_1,&local_90);
        local_78 = 2;
        local_80 = (long)(int)plVar4[1] + *plVar4 + -2;
        uVar2 = *(undefined1 *)(*param_2 + uVar6);
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        local_a8[0] = 1;
        FUN_0104fc7c(local_a8,uVar2);
        local_68 = local_a8[0] + -1;
        local_70 = puVar7;
        FUN_009fefe4(&local_80,&local_70);
      }
      else {
LAB_01118000:
        if ((*(byte *)(uVar5 + __ctype_ + 1) & 7) == 0) {
          uVar3 = bVar1 - 0x21;
          if (((0x3e < uVar3) || ((1L << ((ulong)uVar3 & 0x3f) & 0x40000000000033c1U) == 0)) &&
             (bVar1 != 0x7e)) goto LAB_01117f94;
        }
LAB_01117f60:
        FUN_0121d138(param_1,uVar5,1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != *(uint *)(param_2 + 1));
  }
  return;
}

