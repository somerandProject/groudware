// rea decompile_all
// name: FUN_01308728
// address: 0x1308728
// body: available
// range: 0x1308728-0x1308907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1308904 to 0x1308bd8 FUN_01308bd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01308728(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  
  (**(code **)(**(long **)(param_1 + 0x48) + 0x30))();
  if (DAT_014abb88 != 0) {
    FUN_01308928();
  }
  bVar5 = false;
  do {
    if (bVar5) {
LAB_013087a4:
      uVar6 = FUN_01236e64(param_1 + 0x38);
      uVar7 = FUN_01308a4c(param_1,uVar6);
      if ((uVar7 & 1) != 0 || (bool)(bVar5 ^ 1U)) {
        if ((uVar7 & 1) == 0) {
          iVar9 = *(int *)(param_1 + 0xc);
          iVar2 = *(int *)(param_1 + 0x10);
          break;
        }
      }
      else {
        uVar1 = *(uint *)(param_1 + 0xc);
        if (*(uint *)(param_1 + 0x10) == uVar1) goto LAB_01308880;
        uVar3 = *(uint *)(param_1 + 8);
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar1 / uVar3;
        }
        puVar10 = (undefined8 *)
                  (*(long *)(param_1 + 0x18) + (long)(int)(uVar1 - uVar4 * uVar3) * 0x38);
        plVar12 = (long *)puVar10[1];
        *puVar10 = 0;
        puVar10[1] = 0;
        *(undefined4 *)(puVar10 + 2) = 0;
        puVar10[4] = 0;
        puVar10[3] = 0;
        puVar10[6] = 0;
        puVar10[5] = 0;
        *(uint *)(param_1 + 0xc) = uVar1 + 1;
        if (plVar12 != (long *)0x0) {
                    /* try { // try from 0130880c to 01308813 has its CatchHandler @ 0130890c */
          (**(code **)(*plVar12 + 0x10))(plVar12);
LAB_01308860:
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
    }
    else {
      uVar1 = *(uint *)(param_1 + 0xc);
      if (*(uint *)(param_1 + 0x10) == uVar1) goto LAB_013087a4;
      uVar3 = *(uint *)(param_1 + 8);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar1 / uVar3;
      }
      puVar10 = (undefined8 *)
                (*(long *)(param_1 + 0x18) + (long)(int)(uVar1 - uVar4 * uVar3) * 0x38);
      plVar12 = (long *)puVar10[1];
      *puVar10 = 0;
      puVar10[1] = 0;
      *(undefined4 *)(puVar10 + 2) = 0;
      puVar10[4] = 0;
      puVar10[3] = 0;
      puVar10[6] = 0;
      puVar10[5] = 0;
      *(uint *)(param_1 + 0xc) = uVar1 + 1;
      if (plVar12 != (long *)0x0) {
                    /* try { // try from 01308858 to 0130885f has its CatchHandler @ 01308908 */
        (**(code **)(*plVar12 + 0x10))(plVar12);
        goto LAB_01308860;
      }
    }
    iVar9 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 0x10);
    bVar5 = (bool)(bVar5 ^ 1U);
  } while (*(int *)(param_1 + 0x28) + iVar2 != *(int *)(param_1 + 0x24) + iVar9);
  if (iVar2 == iVar9) {
LAB_01308880:
    uVar1 = *(uint *)(param_1 + 0x24);
    if (*(uint *)(param_1 + 0x28) == uVar1) {
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x20);
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = uVar1 / uVar3;
    }
    lVar11 = *(long *)(*(long *)(param_1 + 0x30) + (long)(int)(uVar1 - uVar4 * uVar3) * 0x38 + 0x20)
    ;
    lVar8 = FUN_01236e64(param_1 + 0x38);
    uVar7 = lVar11 - lVar8;
    uVar7 = ((uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU)) + 999) / 1000;
  }
  else {
    uVar7 = 0;
  }
  FUN_01308bd8(uVar7);
  return;
}

