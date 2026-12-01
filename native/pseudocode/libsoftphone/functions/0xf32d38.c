// rea decompile_all
// name: FUN_00f32d38
// address: 0xf32d38
// body: available
// range: 0xf32d38-0xf32f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f32d38(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *__ptr;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  *param_1 = &PTR_FUN_013eb7a0;
  if ((long *)param_1[0x1b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1b] + 0x10))();
  }
  param_1[0x1b] = 0;
  if ((long *)param_1[0x1c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1c] + 0x10))();
  }
  param_1[0x1c] = 0;
  if ((long *)param_1[0x1d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1d] + 0x10))();
  }
  param_1[0x1d] = 0;
  if ((long *)param_1[0x1a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1a] + 8))();
  }
  param_1[0x1a] = 0;
  if ((long *)param_1[0x28] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x28] + 8))();
  }
  param_1[0x28] = 0;
  if ((long *)param_1[0x29] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x29] + 8))();
  }
  uVar3 = param_1[0x2e];
  param_1[0x29] = 0;
  if (uVar3 != 0) {
    uVar5 = 0;
    do {
      lVar4 = param_1[0x2d];
      plVar1 = *(long **)(lVar4 + uVar5 * 8);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
        lVar4 = param_1[0x2d];
        uVar3 = param_1[0x2e];
      }
      *(undefined8 *)(lVar4 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  param_1[0x2c] = &PTR_LAB_013eb2c8;
  if ((void *)param_1[0x2d] != (void *)0x0) {
    free((void *)param_1[0x2d]);
    param_1[0x2d] = 0;
  }
  __ptr = (undefined8 *)param_1[0x17];
  param_1[0x16] = &PTR_LAB_013eb888;
  if (__ptr != (undefined8 *)0x0) {
    uVar3 = param_1[0x18];
    if (uVar3 != 0) {
      uVar5 = 0;
      pvVar2 = (void *)*__ptr;
      while( true ) {
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
          uVar3 = param_1[0x18];
        }
        uVar5 = uVar5 + 1;
        if (uVar3 <= uVar5) break;
        pvVar2 = *(void **)(param_1[0x17] + uVar5 * 8);
      }
      __ptr = (undefined8 *)param_1[0x17];
    }
    free(__ptr);
    param_1[0x17] = 0;
  }
  param_1[0x10] = &PTR_LAB_013eb2c8;
  if ((void *)param_1[0x11] != (void *)0x0) {
    free((void *)param_1[0x11]);
    param_1[0x11] = 0;
  }
  param_1[0xc] = &PTR_LAB_013eb2c8;
  if ((void *)param_1[0xd] != (void *)0x0) {
    free((void *)param_1[0xd]);
    param_1[0xd] = 0;
  }
  param_1[8] = &PTR_LAB_013eb858;
  if ((void *)param_1[9] != (void *)0x0) {
    free((void *)param_1[9]);
    param_1[9] = 0;
  }
  param_1[5] = &PTR_LAB_013eb828;
  if ((void *)param_1[6] != (void *)0x0) {
    free((void *)param_1[6]);
    param_1[6] = 0;
  }
  param_1[1] = &PTR_LAB_013eb7f8;
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
    param_1[2] = 0;
  }
  return;
}

