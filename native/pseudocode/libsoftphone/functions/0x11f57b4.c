// rea decompile_all
// name: FUN_011f57b4
// address: 0x11f57b4
// body: available
// range: 0x11f57b4-0x11f5963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_011f57b4(long param_1)

{
  char cVar1;
  void *pvVar2;
  ulong uVar3;
  
  FUN_011d0c84((undefined8 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x120));
  pvVar2 = *(void **)(param_1 + 0x118);
  if (*(int *)(param_1 + 0x124) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x124) * 0x28);
    pvVar2 = *(void **)(param_1 + 0x118);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x120) = 0x3fffffff7fffffff;
  if (*(char *)(param_1 + 0x117) == '\0') {
    *(undefined1 *)(param_1 + 0x117) = 1;
    cVar1 = *(char *)(param_1 + 0x10b);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x10b);
  }
  if (cVar1 == '\0') {
    FUN_00da8c34(param_1 + 0xf3U & 0xfffffffffffffff8);
    *(undefined1 *)(param_1 + 0x10b) = 1;
    cVar1 = *(char *)(param_1 + 0xeb);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xeb);
  }
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0xeb) = 1;
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  if (cVar1 == '\0') {
    uVar3 = param_1 + 0xb3U & 0xfffffffffffffff8;
    FUN_011d0b5c(uVar3 + 0x10);
    FUN_011d0b5c(uVar3);
    *(undefined1 *)(param_1 + 0xdb) = 1;
    cVar1 = *(char *)(param_1 + 0xab);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xab);
  }
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0xab) = 1;
    cVar1 = *(char *)(param_1 + 0x9b);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x9b);
  }
  if (cVar1 == '\0') {
    FUN_011b2648(param_1 + 0x83U & 0xfffffffffffffff8);
    *(undefined1 *)(param_1 + 0x9b) = 1;
    cVar1 = *(char *)(param_1 + 0x7b);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x7b);
  }
  if (cVar1 == '\0') {
    FUN_011b2648(param_1 + 99U & 0xfffffffffffffff8);
    *(undefined1 *)(param_1 + 0x7b) = 1;
    cVar1 = *(char *)(param_1 + 0x5b);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x5b);
  }
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x5b) = 1;
    cVar1 = *(char *)(param_1 + 0x4f);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4f);
  }
  if (cVar1 == '\0') {
    pvVar2 = *(void **)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x30) != 0) {
      memset(pvVar2,0,(long)*(int *)(param_1 + 0x30));
      pvVar2 = *(void **)(param_1 + 0x38);
    }
    *(undefined4 *)(param_1 + 0x30) = 0x7fffffff;
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    *(undefined8 *)(param_1 + 0x38) = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 0x4f) = 1;
  }
                    /* try { // try from 011f5950 to 011f5957 has its CatchHandler @ 011f5964 */
  FUN_011d0d6c(param_1);
  return;
}

