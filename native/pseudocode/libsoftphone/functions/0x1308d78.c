// rea decompile_all
// name: FUN_01308d78
// address: 0x1308d78
// body: available
// range: 0x1308d78-0x1308f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01308d78(long param_1,int param_2,long *param_3,long param_4,int param_5,long param_6,
                 long param_7)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_78;
  long *local_70;
  int local_68;
  long local_60;
  long lStack_58;
  long local_50;
  long local_48;
  
  local_70 = (long *)*param_3;
  if (local_70 == (long *)0x0) {
    lVar2 = 0;
  }
  else {
    local_68 = 0;
    *param_3 = 0;
    lStack_58 = 0;
    local_60 = 0;
    local_48 = 0;
    local_50 = 0;
    local_78 = 0;
    lVar2 = FUN_013a0a60(1,&DAT_014abc60);
    lVar2 = lVar2 + 1;
    local_78 = lVar2;
    local_50 = param_6;
    local_48 = param_7;
    if (param_5 == 0) {
      local_68 = 0;
      uVar4 = *(uint *)(param_1 + 8);
      uVar3 = *(uint *)(param_1 + 0x10);
      if (uVar3 - *(int *)(param_1 + 0xc) == uVar4) {
        FUN_0130b580();
        uVar3 = *(uint *)(param_1 + 0x10);
        uVar4 = *(uint *)(param_1 + 8);
      }
      uVar1 = 0;
      if (uVar4 != 0) {
        uVar1 = uVar3 / uVar4;
      }
      plVar5 = (long *)(*(long *)(param_1 + 0x18) + (long)(int)(uVar3 - uVar1 * uVar4) * 0x38);
      local_78 = *plVar5;
      *plVar5 = lVar2;
      plVar6 = (long *)plVar5[1];
      plVar5[1] = (long)local_70;
      local_68 = (int)plVar5[2];
      *(undefined4 *)(plVar5 + 2) = 0;
      lVar7 = plVar5[3];
      plVar5[3] = local_60;
      lVar8 = plVar5[4];
      plVar5[4] = lStack_58;
      lVar9 = plVar5[5];
      plVar5[5] = local_50;
      lVar10 = plVar5[6];
      plVar5[6] = local_48;
      *(uint *)(param_1 + 0x10) = uVar3 + 1;
      local_70 = plVar6;
      local_60 = lVar7;
      lStack_58 = lVar8;
      local_50 = lVar9;
      local_48 = lVar10;
      if (param_2 != 2) {
        FUN_01308bd8(0);
      }
    }
    else {
      local_68 = param_5;
      local_60 = param_4 * 1000;
                    /* try { // try from 01308df8 to 01308dfb has its CatchHandler @ 01308f18 */
      lStack_58 = FUN_01236e64(param_1 + 0x38);
      lStack_58 = param_4 * 1000 + lStack_58;
                    /* try { // try from 01308e08 to 01308ee7 has its CatchHandler @ 01308f1c */
      FUN_01308f3c(param_1 + 0x20,&local_78);
      if (param_2 != 2) {
        FUN_01308bd8(param_4);
      }
    }
    if (local_70 != (long *)0x0) {
      (**(code **)(*local_70 + 8))();
    }
  }
  return lVar2;
}

