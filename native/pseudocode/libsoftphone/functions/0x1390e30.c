// rea decompile_all
// name: FUN_01390e30
// address: 0x1390e30
// body: available
// range: 0x1390e30-0x13910d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13910d0 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01390e30(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  char *__src;
  long *plVar7;
  
  if (3 < (ulong)(*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10))) {
    lVar4 = param_2[1];
    uVar5 = lVar4 + 1;
    if (uVar5 < (ulong)param_2[2]) {
      pvVar1 = (void *)*param_2;
    }
    else {
      uVar3 = param_2[2] << 1;
      if (uVar5 <= uVar3) {
        uVar5 = uVar3;
      }
      param_2[2] = uVar5;
      pvVar1 = realloc((void *)*param_2,uVar5);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_013910d0;
      lVar4 = param_2[1];
    }
    *(undefined1 *)((long)pvVar1 + lVar4) = 0x28;
    lVar4 = param_2[1] + 1;
    param_2[1] = lVar4;
    pvVar1 = *(void **)(param_1 + 0x10);
    sVar6 = *(long *)(param_1 + 0x18) - (long)pvVar1;
    if (sVar6 != 0) {
      uVar5 = lVar4 + sVar6;
      if (uVar5 < (ulong)param_2[2]) {
        pvVar2 = (void *)*param_2;
      }
      else {
        uVar3 = param_2[2] << 1;
        if (uVar5 <= uVar3) {
          uVar5 = uVar3;
        }
        param_2[2] = uVar5;
        pvVar2 = realloc((void *)*param_2,uVar5);
        *param_2 = pvVar2;
        if (pvVar2 == (void *)0x0) goto LAB_013910d0;
        lVar4 = param_2[1];
      }
      memmove((void *)((long)pvVar2 + lVar4),pvVar1,sVar6);
      lVar4 = param_2[1] + sVar6;
      param_2[1] = lVar4;
    }
    uVar5 = lVar4 + 1;
    if (uVar5 < (ulong)param_2[2]) {
      pvVar1 = (void *)*param_2;
    }
    else {
      uVar3 = param_2[2] << 1;
      if (uVar5 <= uVar3) {
        uVar5 = uVar3;
      }
      param_2[2] = uVar5;
      pvVar1 = realloc((void *)*param_2,uVar5);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_013910d0;
      lVar4 = param_2[1];
    }
    *(undefined1 *)((long)pvVar1 + lVar4) = 0x29;
    param_2[1] = param_2[1] + 1;
  }
  __src = *(char **)(param_1 + 0x20);
  if (*__src == 'n') {
    plVar7 = param_2 + 1;
    lVar4 = *plVar7;
    uVar5 = lVar4 + 1;
    if (uVar5 < (ulong)param_2[2]) {
      pvVar1 = (void *)*param_2;
    }
    else {
      uVar3 = param_2[2] << 1;
      if (uVar5 <= uVar3) {
        uVar5 = uVar3;
      }
      param_2[2] = uVar5;
      pvVar1 = realloc((void *)*param_2,uVar5);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_013910d0;
      lVar4 = *plVar7;
    }
    *(undefined1 *)((long)pvVar1 + lVar4) = 0x2d;
    __src = *(char **)(param_1 + 0x20);
    lVar4 = *plVar7 + 1;
    if (*(char **)(param_1 + 0x28) != __src) {
      __src = __src + 1;
    }
    sVar6 = (long)*(char **)(param_1 + 0x28) - (long)__src;
    *plVar7 = lVar4;
    if (sVar6 != 0) {
      uVar5 = param_2[2];
LAB_01390ff8:
      plVar7 = param_2 + 1;
      uVar3 = lVar4 + sVar6;
      if (uVar3 < uVar5) {
        pvVar1 = (void *)*param_2;
      }
      else {
        if (uVar3 <= uVar5 << 1) {
          uVar3 = uVar5 << 1;
        }
        param_2[2] = uVar3;
        pvVar1 = realloc((void *)*param_2,uVar3);
        *param_2 = pvVar1;
        if (pvVar1 == (void *)0x0) goto LAB_013910d0;
        lVar4 = *plVar7;
      }
      memmove((void *)((long)pvVar1 + lVar4),__src,sVar6);
      *plVar7 = *plVar7 + sVar6;
    }
  }
  else {
    sVar6 = *(long *)(param_1 + 0x28) - (long)__src;
    if (sVar6 != 0) {
      lVar4 = param_2[1];
      uVar5 = param_2[2];
      goto LAB_01390ff8;
    }
  }
  pvVar1 = *(void **)(param_1 + 0x10);
  sVar6 = *(long *)(param_1 + 0x18) - (long)pvVar1;
  if (0xfffffffffffffffc < sVar6 - 4) {
    lVar4 = param_2[1];
    uVar5 = lVar4 + sVar6;
    if (uVar5 < (ulong)param_2[2]) {
      pvVar2 = (void *)*param_2;
    }
    else {
      uVar3 = param_2[2] << 1;
      if (uVar5 <= uVar3) {
        uVar5 = uVar3;
      }
      param_2[2] = uVar5;
      pvVar2 = realloc((void *)*param_2,uVar5);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
LAB_013910d0:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar4 = param_2[1];
    }
    memmove((void *)((long)pvVar2 + lVar4),pvVar1,sVar6);
    param_2[1] = param_2[1] + sVar6;
  }
  return;
}

