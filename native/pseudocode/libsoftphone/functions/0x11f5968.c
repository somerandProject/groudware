// rea decompile_all
// name: FUN_011f5968
// address: 0x11f5968
// body: available
// range: 0x11f5968-0x11f5b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_011f5968(long param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  
  if (*(char *)(param_1 + 0x2f) == '\0') {
    FUN_011fe974(param_2,0x20000010,param_1);
    cVar2 = *(char *)(param_1 + 0x4f);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x4f);
  }
  if (cVar2 == '\0') {
    FUN_011fec98(param_2,0x20000010,param_1 + 0x30);
    cVar2 = *(char *)(param_1 + 0x5b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x5b);
  }
  if (cVar2 == '\0') {
    FUN_011ff004(param_2,0x20000010,param_1 + 0x50);
    cVar2 = *(char *)(param_1 + 0x7b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x7b);
  }
  if (cVar2 == '\0') {
    FUN_011ff328(param_2,0x20000010,param_1 + 99U & 0xfffffffffffffff8);
    cVar2 = *(char *)(param_1 + 0x9b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x9b);
  }
  if (cVar2 == '\0') {
    FUN_011ff684(param_2,0x20000010,param_1 + 0x83U & 0xfffffffffffffff8);
    cVar2 = *(char *)(param_1 + 0xab);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xab);
  }
  if (cVar2 == '\0') {
    FUN_011ff9e0(param_2,0x20000010,param_1 + 0x9c);
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  if (cVar2 == '\0') {
    FUN_011ffd38(param_2,0x20000010,param_1 + 0xb3U & 0xfffffffffffffff8);
    cVar2 = *(char *)(param_1 + 0xeb);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xeb);
  }
  if (cVar2 == '\0') {
    FUN_0120005c(param_2,0x20000010,param_1 + 0xdc);
    cVar2 = *(char *)(param_1 + 0x10b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x10b);
  }
  if (cVar2 == '\0') {
    FUN_012003a4(param_2,0x20000010,param_1 + 0xf3U & 0xfffffffffffffff8);
    cVar2 = *(char *)(param_1 + 0x117);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x117);
  }
  if (cVar2 == '\0') {
    FUN_01200704(param_2,0x20000010,param_1 + 0x10c);
    iVar1 = *(int *)(param_1 + 0x120);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x120);
  }
  if (iVar1 != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      FUN_01200a28(param_2,0x20000010,lVar3 + *(long *)(param_1 + 0x118));
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x28;
    } while (uVar4 != *(uint *)(param_1 + 0x120));
  }
  return param_2;
}

