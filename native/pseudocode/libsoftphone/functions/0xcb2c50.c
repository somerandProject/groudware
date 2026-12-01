// rea decompile_all
// name: FUN_00cb2c50
// address: 0xcb2c50
// body: available
// range: 0xcb2c50-0xcb2dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cb2c50(long *param_1,long param_2,uint *param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  uVar8 = *(uint *)(param_1 + 1);
  uVar7 = 0;
  if (0 < (int)uVar8) {
    do {
      uVar3 = uVar8 >> 1;
      lVar2 = *param_1 + (long)(int)(uVar3 + uVar7) * 0x20;
      puVar6 = *(undefined4 **)(lVar2 + 0x10);
      local_58 = *(undefined4 *)(lVar2 + 0x18);
      local_60 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        local_60 = puVar6;
      }
      local_70 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
        local_70 = *(undefined4 **)(param_2 + 0x10);
      }
      local_68 = *(undefined4 *)(param_2 + 0x18);
      cVar4 = FUN_00a28e30(param_1,&local_60,&local_70);
      uVar1 = uVar8 + ~uVar3;
      uVar8 = uVar3;
      if (cVar4 < '\0') {
        uVar7 = uVar3 + uVar7 + 1;
        uVar8 = uVar1;
      }
    } while (0 < (int)uVar8);
    uVar8 = *(uint *)(param_1 + 1);
  }
  if (uVar7 != uVar8) {
    lVar2 = *param_1 + (long)(int)uVar7 * 0x20;
    puVar6 = *(undefined4 **)(lVar2 + 0x10);
    local_58 = *(undefined4 *)(lVar2 + 0x18);
    local_60 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_60 = puVar6;
    }
    local_70 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
      local_70 = *(undefined4 **)(param_2 + 0x10);
    }
    local_68 = *(undefined4 *)(param_2 + 0x18);
    cVar4 = FUN_00a28e30(param_1,&local_60,&local_70);
    if (cVar4 == '\0') {
      uVar5 = 0;
      goto joined_r0x00cb2d9c;
    }
    uVar8 = *(uint *)(param_1 + 1);
  }
  if ((int)uVar8 < *(int *)((long)param_1 + 0xc)) {
    FUN_00cb2dcc(param_1,uVar7,0,param_2);
  }
  else {
    FUN_00cb30c4(param_1,uVar7,0,param_2);
  }
  uVar5 = 1;
joined_r0x00cb2d9c:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar7;
  }
  return uVar5;
}

