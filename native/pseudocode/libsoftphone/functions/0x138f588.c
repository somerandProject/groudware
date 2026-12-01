// rea decompile_all
// name: FUN_0138f588
// address: 0x138f588
// body: available
// range: 0x138f588-0x138f7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138f5d8 to 0x138c668 FUN_0138c668 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x138f7b8 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0138f588(long *param_1)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  
  pcVar1 = (char *)*param_1;
  if (((char *)param_1[1] == pcVar1) || (*pcVar1 != 'd' || param_1[1] - (long)pcVar1 == 1)) {
LAB_0138f5c0:
    FUN_0138c668(param_1);
    return;
  }
  cVar2 = pcVar1[1];
  if (cVar2 == 'X') {
    *param_1 = (long)(pcVar1 + 2);
    lVar3 = FUN_0138c668(param_1);
    if (((lVar3 != 0) && (lVar4 = FUN_0138c668(param_1), lVar4 != 0)) &&
       (lVar6 = FUN_0138f588(param_1), lVar6 != 0)) {
      pvVar8 = (void *)param_1[0x266];
      lVar7 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar7 - 0xfc0U < 0xfffffffffffff00f || lVar7 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
LAB_0138f7b8:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar7 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar7 + 0x30;
      *(undefined ***)((long)puVar5 + lVar7 + 0x10) = &PTR_LAB_014040e0;
      *(undefined4 *)((long)puVar5 + lVar7 + 0x18) = 0x101014a;
      *(long *)((long)puVar5 + lVar7 + 0x20) = lVar3;
      *(long *)((long)puVar5 + lVar7 + 0x28) = lVar4;
      *(long *)((long)puVar5 + lVar7 + 0x30) = lVar6;
    }
  }
  else if (cVar2 == 'x') {
    *param_1 = (long)(pcVar1 + 2);
    lVar3 = FUN_0138c668(param_1);
    if ((lVar3 != 0) && (lVar4 = FUN_0138f588(param_1), lVar4 != 0)) {
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0138f7b8;
        lVar6 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x30;
      *(undefined ***)((long)puVar5 + lVar6 + 0x10) = &PTR_LAB_01404070;
      *(undefined4 *)((long)puVar5 + lVar6 + 0x18) = 0x1010149;
      *(long *)((long)puVar5 + lVar6 + 0x20) = lVar3;
      *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x30) = 1;
    }
  }
  else {
    if (cVar2 != 'i') goto LAB_0138f5c0;
    *param_1 = (long)(pcVar1 + 2);
    lVar3 = FUN_013947dc(param_1);
    if ((lVar3 != 0) && (lVar4 = FUN_0138f588(param_1), lVar4 != 0)) {
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0138f7b8;
        lVar6 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x30;
      *(undefined ***)((long)puVar5 + lVar6 + 0x10) = &PTR_LAB_01404070;
      *(undefined4 *)((long)puVar5 + lVar6 + 0x18) = 0x1010149;
      *(long *)((long)puVar5 + lVar6 + 0x20) = lVar3;
      *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x30) = 0;
    }
  }
  return;
}

