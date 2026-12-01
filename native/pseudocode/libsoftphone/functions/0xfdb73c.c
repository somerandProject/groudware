// rea decompile_all
// name: FUN_00fdb73c
// address: 0xfdb73c
// body: available
// range: 0xfdb73c-0xfdb857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fdb73c(long *param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  undefined1 *local_60;
  long lStack_58;
  long *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  if ((((*(ushort *)(param_1 + 1) >> 0xd & 1) != 0) && (lVar3 = *param_1, lVar3 != 0)) &&
     (*(code **)(lVar3 + 0x28) != (code *)0x0)) {
    local_40 = 0;
    uStack_38 = 0;
    uStack_48 = 0;
    local_a0 = 0;
    lStack_88 = 0;
    lStack_90 = 0;
    lStack_98 = 1;
    lStack_78 = param_1[5];
    local_80 = 0;
    local_70 = 0;
    local_60 = (undefined1 *)&local_a0;
    lStack_58 = lVar3;
    local_50 = param_1;
    (**(code **)(lVar3 + 0x28))(&local_60);
    if (0 < (int)param_1[4]) {
      FUN_00faf0e0(param_1[5],param_1[3]);
    }
    param_1[1] = lStack_98;
    *param_1 = local_a0;
    param_1[3] = lStack_88;
    param_1[2] = lStack_90;
    uVar1 = (uint)*(ushort *)(param_1 + 1);
    param_1[5] = lStack_78;
    param_1[4] = local_80;
    param_1[6] = local_70;
  }
  if ((uVar1 >> 10 & 1) == 0) {
    if ((uVar1 >> 5 & 1) == 0) {
      if ((uVar1 >> 6 & 1) != 0) {
        plVar2 = (long *)*param_1;
        plVar2[1] = *(long *)(*plVar2 + 0xf8);
        *(long **)(*plVar2 + 0xf8) = plVar2;
      }
    }
    else {
      plVar4 = (long *)*param_1;
      plVar2 = (long *)*plVar4;
      while (plVar2 != (long *)0x0) {
        plVar2 = (long *)*plVar2;
        FUN_00faf0e0(plVar4[1]);
      }
      *plVar4 = 0;
      plVar4[5] = 0;
      plVar4[2] = 0;
      plVar4[3] = 0;
      *(undefined4 *)(plVar4 + 6) = 0x10000;
    }
  }
  else {
    (*(code *)param_1[6])(param_1[2]);
  }
  *(undefined2 *)(param_1 + 1) = 1;
  return;
}

