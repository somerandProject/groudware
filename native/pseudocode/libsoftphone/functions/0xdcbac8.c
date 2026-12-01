// rea decompile_all
// name: FUN_00dcbac8
// address: 0xdcbac8
// body: available
// range: 0xdcbac8-0xdcbea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdcbe38 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdcbe6c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdcbea0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcbac8(long param_1,char *param_2,undefined8 *param_3)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  int extraout_w1;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  char cVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  ulong local_c8;
  long local_c0;
  long local_b8;
  int local_b0;
  pthread_mutex_t *local_98;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 local_78;
  
  lVar15 = *(long *)(param_1 + 0x18);
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(lVar15 + 0x5d0));
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar6 != 0) {
    local_98 = (pthread_mutex_t *)CONCAT44(local_98._4_4_,iVar6);
    auVar20 = FUN_009e9458(&local_98);
    local_78 = CONCAT44(local_78._4_4_,0x31);
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar20._0_8_,auVar20._8_8_,&local_80,&local_90);
  }
  lVar13 = *(long *)(param_1 + 0x18);
  __mutex = (pthread_mutex_t *)(lVar13 + 0x798);
  local_98 = __mutex;
                    /* try { // try from 00dcbb34 to 00dcbb3b has its CatchHandler @ 00dcbee0 */
  iVar6 = pthread_mutex_lock(__mutex);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar6 != 0) {
                    /* try { // try from 00dcbe40 to 00dcbe6f has its CatchHandler @ 00dcbee0 */
    uVar11 = FUN_01236a60(iVar6);
    local_78 = CONCAT44(local_78._4_4_,0x31);
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar6,uVar11,&local_80,&local_90);
  }
  lVar17 = *(long *)(param_1 + 0x18);
                    /* try { // try from 00dcbb50 to 00dcbb57 has its CatchHandler @ 00dcbed0 */
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(lVar17 + 0x938));
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar6 != 0) {
                    /* try { // try from 00dcbe74 to 00dcbea3 has its CatchHandler @ 00dcbed0 */
    uVar11 = FUN_01236a60(iVar6);
    local_78 = CONCAT44(local_78._4_4_,0x31);
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar6,uVar11,&local_80,&local_90);
  }
  iVar6 = *(int *)(lVar17 + 0x964);
  cVar14 = *(char *)(lVar17 + 0x960);
  lVar8 = *(long *)(lVar17 + 0x968);
  lVar18 = *(long *)(lVar17 + 0x970);
                    /* try { // try from 00dcbb7c to 00dcbb83 has its CatchHandler @ 00dcbecc */
  pthread_mutex_unlock((pthread_mutex_t *)(lVar17 + 0x938));
  if ((cVar14 == '\0') || (*(long *)(lVar15 + 0x6c8) == 0)) {
    iVar16 = 0;
    bVar5 = false;
    cVar14 = '\0';
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    uVar12 = 0;
    local_c8 = 0;
    uVar19 = 0;
  }
  else {
    local_b0 = *(int *)(lVar15 + 0x60c);
    bVar5 = true;
    local_b8 = *(long *)(lVar15 + 0x610);
    cVar14 = *(char *)(lVar13 + 2000);
    local_c8 = (ulong)(*(int *)(*(long *)(lVar15 + 0x6c8) + 8) * 1000);
    iVar16 = *(int *)(lVar13 + 0x7d4);
    local_c0 = *(long *)(lVar13 + 0x7d8);
    uVar12 = *(uint *)(lVar15 + 0x608) & 1;
    uVar19 = (ulong)(*(int *)(*(long *)(lVar13 + 0x890) + 8) * 1000);
  }
                    /* try { // try from 00dcbc0c to 00dcbc13 has its CatchHandler @ 00dcbec8 */
  pthread_mutex_unlock(__mutex);
                    /* try { // try from 00dcbc14 to 00dcbc1b has its CatchHandler @ 00dcbec4 */
  pthread_mutex_unlock((pthread_mutex_t *)(lVar15 + 0x5d0));
  if (!bVar5) goto LAB_00dcbcd8;
  if ((cVar14 == '\0') || (uVar12 == 0)) {
LAB_00dcbcbc:
    lVar15 = (**(code **)(*(long *)*param_3 + 0x28))();
    param_2 = (char *)((lVar8 - lVar18) + lVar15);
  }
  else {
    (**(code **)(*(long *)*param_3 + 0x28))();
    uVar9 = extraout_w1 - iVar16;
    uVar12 = uVar9;
    if (0x7ffffffe < uVar9) {
      uVar12 = iVar16 - extraout_w1;
    }
    uVar4 = 0;
    if (uVar19 != 0) {
      uVar4 = ((ulong)uVar12 << 0x20) / uVar19;
    }
    uVar12 = iVar6 - local_b0;
    uVar19 = -uVar4;
    if (0x7ffffffe >= uVar9) {
      uVar19 = uVar4;
    }
    uVar9 = uVar12;
    if (0x7ffffffe < uVar12) {
      uVar9 = local_b0 - iVar6;
    }
    uVar4 = 0;
    if (local_c8 != 0) {
      uVar4 = ((ulong)uVar9 << 0x20) / local_c8;
    }
    uVar19 = uVar19 + local_c0;
    uVar2 = -uVar4;
    if (0x7ffffffe >= uVar12) {
      uVar2 = uVar4;
    }
    uVar2 = uVar2 + local_b8;
    if (uVar2 < uVar19) {
      if (0x5ffffffff < uVar19 - uVar2) goto LAB_00dcbcbc;
      param_2 = (char *)((uVar19 - uVar2) + lVar8);
    }
    else {
      if (0x5ffffffff < uVar2 - uVar19) goto LAB_00dcbcbc;
      param_2 = (char *)(lVar8 - (uVar2 - uVar19));
    }
  }
LAB_00dcbcd8:
  uVar11 = *param_3;
  *param_3 = 0;
  uVar12 = *(uint *)(param_1 + 0x148);
  plVar10 = (long *)(param_1 + 0x140);
  if ((int)uVar12 < 1) {
    uVar19 = 0;
    if (uVar12 != 0) goto LAB_00dcbd40;
  }
  else {
    uVar19 = 0;
    uVar9 = uVar12;
    do {
      uVar3 = uVar9 >> 1;
      uVar7 = (uint)uVar19;
      uVar1 = uVar3 + uVar7;
      bVar5 = *(char **)(*plVar10 +
                        (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
              param_2;
      if (bVar5) {
        uVar7 = uVar1 + 1;
      }
      uVar19 = (ulong)uVar7;
      uVar9 = uVar9 + ~uVar3;
      if (!bVar5) {
        uVar9 = uVar3;
      }
    } while (0 < (int)uVar9);
    if (uVar7 != uVar12) {
LAB_00dcbd40:
      if (*(char **)(*plVar10 + (-(uVar19 >> 0x1f) & 0xfffffff000000000 | uVar19 << 4)) == param_2)
      {
        lVar15 = *plVar10 + (long)(int)uVar19 * 0x10;
        plVar10 = *(long **)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar11;
        if (plVar10 != (long *)0x0) {
          (**(code **)(*plVar10 + 8))();
        }
        goto LAB_00dcbd88;
      }
    }
  }
                    /* try { // try from 00dcbd7c to 00dcbd87 has its CatchHandler @ 00dcbea4 */
  local_80 = param_2;
  local_78 = uVar11;
  FUN_00dcf2f4(plVar10,uVar19,0,&local_80);
LAB_00dcbd88:
  iVar6 = *(int *)(param_1 + 0x148);
  if (0x1e < iVar6) {
    local_90 = *(char **)(param_1 + 0x140);
    local_80 = local_90 + 0x10;
    plVar10 = *(long **)(local_90 + 8);
    local_88 = CONCAT44(local_88._4_4_,iVar6);
    local_78 = CONCAT44(local_78._4_4_,iVar6 + -1);
    FUN_00dcf150(&local_90,&local_80);
    *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + -1;
    if (plVar10 != (long *)0x0) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  return;
}

