// rea decompile_all
// name: FUN_012065a4
// address: 0x12065a4
// body: available
// range: 0x12065a4-0x120672f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012065a4(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  if ((int)param_2[1] != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      if (uVar4 != 0) {
        FUN_0121d138(param_1,0x3b,1);
      }
      lVar5 = *param_2;
      local_70 = "inline:";
      local_68 = 7;
      FUN_0121d03c(param_1,&local_70);
      puVar1 = (undefined8 *)(lVar5 + lVar3);
      local_78 = *(undefined4 *)(puVar1 + 1);
      local_80 = &DAT_002bc31a;
      if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
        local_80 = (undefined4 *)*puVar1;
      }
      FUN_0104d2f0(param_1,&local_80,0);
      if (*(int *)(puVar1 + 3) != 0) {
        uVar2 = FUN_0121d138(param_1,0x7c,1);
        local_88 = *(undefined4 *)(puVar1 + 3);
        local_90 = &DAT_002bc31a;
        if ((undefined4 *)puVar1[2] != (undefined4 *)0x0) {
          local_90 = (undefined4 *)puVar1[2];
        }
        FUN_0121d03c(uVar2,&local_90);
      }
      if (*(int *)(puVar1 + 5) != 0) {
        lVar5 = lVar5 + lVar3;
        if (*(int *)(lVar5 + 0x38) != 0) {
          uVar2 = FUN_0121d138(param_1,0x7c,1);
          local_98 = *(undefined4 *)(puVar1 + 5);
          local_a0 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar5 + 0x20) != (undefined4 *)0x0) {
            local_a0 = *(undefined4 **)(lVar5 + 0x20);
          }
          uVar2 = FUN_0121d03c(uVar2,&local_a0);
          uVar2 = FUN_0121d138(uVar2,0x3a,1);
          local_a8 = *(undefined4 *)(lVar5 + 0x38);
          local_b0 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar5 + 0x30) != (undefined4 *)0x0) {
            local_b0 = *(undefined4 **)(lVar5 + 0x30);
          }
          FUN_0121d03c(uVar2,&local_b0);
        }
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x40;
    } while (uVar4 != *(uint *)(param_2 + 1));
  }
  return param_1;
}

