// rea decompile_all
// name: FUN_00f36a74
// address: 0xf36a74
// body: available
// range: 0xf36a74-0xf36d8f inclusive
// range: 0xf36d94-0xf36dcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf36d8c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf36dc8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f36a74(long param_1,long *param_2,long *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  wchar_t *pwVar5;
  size_t sVar6;
  undefined8 uVar7;
  size_t sVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  undefined1 auVar13 [16];
  wchar_t awStack_c8 [34];
  
  if (0 < *(int *)(param_1 + 0xa8)) {
    iVar2 = (**(code **)(*param_3 + 0x10))(param_3,*(undefined8 *)(*(long *)(param_1 + 0x98) + 8));
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + iVar2;
  }
  uVar3 = FUN_00f1ae50(param_2);
  if ((uVar3 & 1) == 0) {
    pwVar5 = (wchar_t *)(**(code **)(*param_2 + 0x20))(param_2);
    sVar6 = wcslen(pwVar5);
    uVar7 = *(undefined8 *)(param_1 + 0x78);
    FUN_00f17520(uVar7);
    FUN_00f17338(uVar7,pwVar5,sVar6 & 0xffffffff);
    FUN_00f173d8(uVar7,*(undefined4 *)(param_1 + 0xac));
    FUN_00f173e8(uVar7,*(int *)(param_1 + 0xac) + (int)sVar6);
    FUN_00f37160(param_1,uVar7);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (int)sVar6;
  }
  else {
    plVar4 = (long *)(**(code **)(*param_2 + 0x38))(param_2);
    if (plVar4 == (long *)0x0) {
      auVar13 = (**(code **)(*param_2 + 0x28))(param_2);
      lVar10 = auVar13._0_8_;
      if (lVar10 == 0) {
        pwVar5 = (wchar_t *)(**(code **)(*param_2 + 0x20))(param_2,auVar13._8_8_,0);
        if (pwVar5 == (wchar_t *)0x0) {
          uVar7 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f36da0 to 00f36db3 has its CatchHandler @ 00f36dcc */
          FUN_00f1a31c(uVar7,4,"field must have either TokenStream, String or Reader value",0);
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar7,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        sVar6 = wcslen(pwVar5);
        FUN_00f78b2c(*(undefined8 *)(*(long *)(param_1 + 8) + 0xd0),pwVar5,sVar6,1);
        lVar10 = *(long *)(*(long *)(param_1 + 8) + 0xd0);
      }
      plVar4 = (long *)(**(code **)(*param_3 + 8))
                                 (param_3,*(undefined8 *)(*(long *)(param_1 + 0x98) + 8),lVar10);
    }
    (**(code **)(*plVar4 + 0x10))(plVar4);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0xac) + -1;
                    /* try { // try from 00f36b9c to 00f36bcf has its CatchHandler @ 00f36dfc */
    while (lVar10 = (**(code **)*plVar4)(plVar4,*(undefined8 *)(param_1 + 0x78)), lVar10 != 0) {
      iVar2 = FUN_00f174c4(lVar10);
      *(int *)(param_1 + 0xa4) = iVar2 + *(int *)(param_1 + 0xa4) + -1;
      FUN_00f37160(param_1,lVar10);
      iVar1 = *(int *)(param_1 + 0xa8);
      iVar2 = iVar1 + 1;
      *(int *)(param_1 + 0xa8) = iVar2;
      if (param_4 == -1) {
        if (9999 < iVar1) {
                    /* try { // try from 00f36cf8 to 00f36d07 has its CatchHandler @ 00f36df0 */
          FUN_00f7bce4(10000,awStack_c8,10);
          sVar6 = wcslen(awStack_c8);
          lVar11 = *(long *)(param_1 + 0x98);
          sVar8 = wcslen(*(wchar_t **)(lVar11 + 8));
          lVar10 = sVar6 + sVar8 + 0x1c4;
          pvVar9 = calloc((lVar10 << 0x20) + 0x100000000 >> 0x20,4);
                    /* try { // try from 00f36d4c to 00f36d5b has its CatchHandler @ 00f36df4 */
          FUN_00f7c230(pvVar9,(long)(int)lVar10,
                       L"Indexing a huge number of tokens from a single field (\"%s\", in this case) can cause CLucene to use memory excessively.  By default, CLucene will accept only %s tokens tokens from a single field before forcing the client programmer to specify a threshold at which to truncate the token stream.  You should set this threshold via IndexReader::maxFieldLength (set to LUCENE_INT32_MAX to disable truncation, or a value to specify maximum number of fields)."
                       ,*(undefined8 *)(lVar11 + 8),awStack_c8);
          uVar7 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f36d68 to 00f36d77 has its CatchHandler @ 00f36de0 */
          FUN_00f1a370(uVar7,3,pvVar9,1);
                    /* try { // try from 00f36d78 to 00f36d8f has its CatchHandler @ 00f36df4 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar7,&PTR_PTR_013deb18,FUN_00f1a418);
        }
      }
      else if (param_4 <= iVar2) {
        lVar10 = *(long *)(*(long *)(param_1 + 0x68) + 0x90);
        if (lVar10 != 0) {
                    /* try { // try from 00f36bf8 to 00f36c3b has its CatchHandler @ 00f36df8 */
          uVar7 = FUN_00f220ec(lVar10,"maxFieldLength ",0xf);
          uVar7 = FUN_00f36000(uVar7,param_4);
          uVar7 = FUN_00f220ec(uVar7," reached for field ",0x13);
          uVar7 = FUN_00f35280(uVar7,*(undefined8 *)(*(long *)(param_1 + 0x98) + 8));
          FUN_00f220ec(uVar7,", ignoring following tokens\n",0x1c);
        }
        break;
      }
    }
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0x70) + 1;
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  fVar12 = (float)FUN_00f1aeec(param_2);
  *(float *)(param_1 + 0xb0) = fVar12 * *(float *)(param_1 + 0xb0);
  return;
}

