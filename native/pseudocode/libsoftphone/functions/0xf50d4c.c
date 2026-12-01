// rea decompile_all
// name: FUN_00f50d4c
// address: 0xf50d4c
// body: available
// range: 0xf50d4c-0xf50f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f50d4c(undefined8 *param_1)

{
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  
  *param_1 = &PTR_FUN_013ec7e8;
  if (*(char *)(param_1 + 0xc) != '\0') {
    plVar3 = (long *)param_1[9];
    plVar2 = (long *)param_1[10];
    if (plVar3 != plVar2) {
      do {
        if ((long *)*plVar3 != (long *)0x0) {
          (**(code **)(*(long *)*plVar3 + 8))();
          plVar2 = (long *)param_1[10];
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 != plVar2);
    }
  }
  param_1[10] = param_1[9];
  if ((long *)param_1[0xd] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd] + 8))();
  }
  param_1[0xd] = 0;
  if ((long *)param_1[0x10] != (long *)0x0) {
                    /* try { // try from 00f50de0 to 00f50de3 has its CatchHandler @ 00f50f3c */
    (**(code **)(*(long *)param_1[0x10] + 0x20))();
    if ((long *)param_1[0x10] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0x10] + 8))();
    }
    param_1[0x10] = 0;
  }
  if ((long *)param_1[0x11] != (long *)0x0) {
                    /* try { // try from 00f50e0c to 00f50e0f has its CatchHandler @ 00f50f3c */
    (**(code **)(*(long *)param_1[0x11] + 0x20))();
    if ((long *)param_1[0x11] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0x11] + 8))();
    }
    param_1[0x11] = 0;
  }
  if (param_1[0x12] != 0) {
                    /* try { // try from 00f50e30 to 00f50e33 has its CatchHandler @ 00f50f3c */
    FUN_00f5c4a8();
    if ((long *)param_1[0x12] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0x12] + 8))();
    }
    param_1[0x12] = 0;
  }
  if (param_1[0xf] != 0) {
                    /* try { // try from 00f50e54 to 00f50e57 has its CatchHandler @ 00f50f3c */
    FUN_00f50964();
    if ((long *)param_1[0xf] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0xf] + 0x10))();
    }
    param_1[0xf] = 0;
  }
  if ((void *)param_1[0x1b] != (void *)0x0) {
    operator_delete((void *)param_1[0x1b]);
  }
  param_1[0x1b] = 0;
  if ((long *)param_1[0x1a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1a] + 8))();
  }
  param_1[0x1a] = 0;
  FUN_00f5b794(param_1 + 0x13);
  param_1[8] = &PTR_FUN_013ec808;
  if (*(char *)(param_1 + 0xc) != '\0') {
    plVar3 = (long *)param_1[9];
    plVar2 = (long *)param_1[10];
    if (plVar3 != plVar2) {
      do {
        if ((long *)*plVar3 != (long *)0x0) {
          (**(code **)(*(long *)*plVar3 + 8))();
          plVar2 = (long *)param_1[10];
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 != plVar2);
    }
  }
  pvVar1 = (void *)param_1[9];
  param_1[10] = pvVar1;
  if (pvVar1 != (void *)0x0) {
    param_1[10] = pvVar1;
    operator_delete(pvVar1);
  }
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    operator_delete((void *)param_1[7]);
  }
  param_1[1] = &PTR_FUN_013eaad0;
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
    param_1[2] = 0;
  }
  return;
}

