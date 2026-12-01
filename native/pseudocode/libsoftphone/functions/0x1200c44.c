// rea decompile_all
// name: FUN_01200c44
// address: 0x1200c44
// body: available
// range: 0x1200c44-0x1200dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01200c44(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  void *__s;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piVar12;
  
  if (*(char *)(param_1 + 0x1f) == '\0') {
    if (*(char *)(param_2 + 0x1f) == '\0') {
      puVar7 = (undefined4 *)(param_2 + 7U & 0xfffffffffffffff8);
      puVar9 = (undefined4 *)(param_1 + 7U & 0xfffffffffffffff8);
      uVar2 = *puVar9;
      uVar11 = *(undefined8 *)(puVar7 + 2);
      *puVar9 = *puVar7;
      uVar10 = *(undefined8 *)(puVar9 + 2);
      *puVar7 = uVar2;
      uVar3 = *(undefined1 *)(puVar7 + 4);
      *(undefined8 *)(puVar9 + 2) = uVar11;
      uVar5 = *(undefined1 *)(puVar9 + 4);
      *(undefined8 *)(puVar7 + 2) = uVar10;
      *(undefined1 *)(puVar9 + 4) = uVar3;
      *(undefined1 *)(puVar7 + 4) = uVar5;
    }
    else {
      piVar8 = (int *)(param_2 + 7U & 0xfffffffffffffff8);
      piVar12 = (int *)(param_1 + 7U & 0xfffffffffffffff8);
      *(undefined1 *)(param_2 + 0x1f) = 0;
      *(undefined1 *)(piVar8 + 4) = 0;
      iVar6 = piVar12[4];
      *piVar8 = 0;
      piVar8[2] = 0;
      piVar8[3] = 0;
      iVar1 = *piVar12;
      *(undefined1 *)(piVar12 + 4) = 0;
      uVar10 = *(undefined8 *)(piVar12 + 2);
      *(char *)(piVar8 + 4) = (char)iVar6;
      cVar4 = *(char *)(param_1 + 0x1f);
      *piVar12 = 0;
      *piVar8 = iVar1;
      piVar12[2] = 0;
      piVar12[3] = 0;
      *(undefined8 *)(piVar8 + 2) = uVar10;
      if (cVar4 == '\0') {
        __s = *(void **)(piVar12 + 2);
        if (*piVar12 != 0) {
          memset(__s,0,(long)*piVar12);
          __s = *(void **)(piVar12 + 2);
        }
        *piVar12 = 0x7fffffff;
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
        piVar12[2] = -1;
        piVar12[3] = -1;
        *(undefined1 *)(param_1 + 0x1f) = 1;
      }
    }
  }
  else if (*(char *)(param_2 + 0x1f) == '\0') {
    puVar9 = (undefined4 *)(param_1 + 7U & 0xfffffffffffffff8);
    puVar7 = (undefined4 *)(param_2 + 7U & 0xfffffffffffffff8);
    *(undefined1 *)(param_1 + 0x1f) = 0;
    *(undefined1 *)(puVar9 + 4) = 0;
    uVar3 = *(undefined1 *)(puVar7 + 4);
    *puVar9 = 0;
    *(undefined8 *)(puVar9 + 2) = 0;
    *(undefined1 *)(puVar9 + 4) = uVar3;
    *(undefined1 *)(puVar7 + 4) = 0;
    uVar10 = *(undefined8 *)(puVar7 + 2);
    *puVar9 = *puVar7;
    cVar4 = *(char *)(param_2 + 0x1f);
    *puVar7 = 0;
    *(undefined8 *)(puVar9 + 2) = uVar10;
    *(undefined8 *)(puVar7 + 2) = 0;
    if (cVar4 == '\0') {
      *puVar7 = 0x7fffffff;
      *(undefined8 *)(puVar7 + 2) = 0xffffffffffffffff;
      *(undefined1 *)(param_2 + 0x1f) = 1;
    }
  }
  return;
}

