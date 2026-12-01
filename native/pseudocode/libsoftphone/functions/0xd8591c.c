// rea decompile_all
// name: FUN_00d8591c
// address: 0xd8591c
// body: available
// range: 0xd8591c-0xd85a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8591c(long param_1)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  void *__s;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar7 = (ulong)iVar3;
  __s = *(void **)(param_1 + 8);
  if (iVar3 == 0) goto LAB_00d859a8;
  if (iVar3 - 1U == 0) {
LAB_00d859ec:
    pcVar8 = (char *)((long)__s + uVar7 * 0x60 + -1);
    do {
      if (*pcVar8 == '\0') {
        *pcVar8 = '\x01';
      }
      pcVar8 = pcVar8 + -0x60;
      uVar5 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar5;
    } while (uVar5 != 0);
  }
  else {
    uVar1 = (ulong)(iVar3 - 1U) + 1;
    uVar6 = uVar1 & 0x1fffffffe;
    lVar4 = uVar7 * 0x60;
    uVar7 = uVar7 - uVar6;
    pcVar8 = (char *)((long)__s + lVar4 + -0x61);
    uVar9 = uVar6;
    do {
      if (pcVar8[0x60] == '\0') {
        pcVar8[0x60] = '\x01';
        cVar2 = *pcVar8;
      }
      else {
        cVar2 = *pcVar8;
      }
      if (cVar2 == '\0') {
        *pcVar8 = '\x01';
      }
      uVar9 = uVar9 - 2;
      pcVar8 = pcVar8 + -0xc0;
    } while (uVar9 != 0);
    if (uVar1 != uVar6) goto LAB_00d859ec;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
LAB_00d859a8:
  if (*(int *)(param_1 + 0x14) != 0) {
    memset(__s,0,(long)*(int *)(param_1 + 0x14) * 0x60);
    __s = *(void **)(param_1 + 8);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x10) = 0x3fffffff7fffffff;
  return;
}

