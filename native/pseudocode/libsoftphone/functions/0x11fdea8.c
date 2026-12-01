// rea decompile_all
// name: FUN_011fdea8
// address: 0x11fdea8
// body: available
// range: 0x11fdea8-0x11fe003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11fdfec to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011fdea8(long *param_1,uint param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  void *__s;
  undefined8 uVar9;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar7 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x18);
    puVar7[2] = 0;
    uVar3 = param_4[2];
    *(undefined8 *)(puVar7 + 4) = 0;
    uVar8 = *(undefined8 *)(param_4 + 4);
    puVar7[2] = uVar3;
    uVar3 = *param_4;
    param_4[2] = 0;
    lVar6 = param_1[1];
    *(undefined8 *)(puVar7 + 4) = uVar8;
    *puVar7 = uVar3;
    *(undefined8 *)(param_4 + 4) = 0;
    *(int *)(param_1 + 1) = (int)lVar6 + 1;
  }
  else {
    uVar9 = *(undefined8 *)(param_4 + 4);
    *(undefined8 *)(param_4 + 4) = 0;
    uVar3 = param_4[2];
    param_4[2] = 0;
    uVar4 = *param_4;
    puVar7 = (undefined4 *)(*param_1 + (long)(int)param_1[1] * 0x18);
    uVar5 = puVar7[-4];
    puVar7[-4] = 0;
    uVar8 = *(undefined8 *)(puVar7 + -2);
    *(undefined8 *)(puVar7 + -2) = 0;
    puVar7[2] = uVar5;
    lVar6 = param_1[1];
    *(undefined8 *)(puVar7 + 4) = uVar8;
    *puVar7 = puVar7[-6];
    iVar1 = (int)lVar6 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar6 + ~param_2;
      lVar6 = *param_1 + (long)(int)param_2 * 0x18;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      FUN_011fe004(lVar6 + 0x18,lVar6,iVar2);
    }
    puVar7 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x18);
    iVar1 = puVar7[2];
    *puVar7 = uVar4;
    __s = *(void **)(puVar7 + 4);
    puVar7[2] = uVar3;
    *(undefined8 *)(puVar7 + 4) = uVar9;
    if (iVar1 != 0) {
      memset(__s,0,(long)iVar1);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
      return;
    }
  }
  return;
}

