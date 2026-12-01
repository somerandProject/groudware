// rea decompile_all
// name: FUN_00d7ee04
// address: 0xd7ee04
// body: available
// range: 0xd7ee04-0xd7f3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd7f388 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd7f3bc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d7ee04(long param_1,int param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  long *plVar8;
  uint uVar9;
  pthread_mutex_t *__mutex;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  pthread_mutex_t *local_98;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  undefined4 local_78;
  
  iVar4 = FUN_00d8ae38(*(undefined8 *)(param_1 + 0x10));
  if (iVar4 == 2) {
    uVar9 = 1;
  }
  else {
    iVar4 = FUN_00d0b518(*(undefined8 *)(param_1 + 0x18));
    if (iVar4 - 6U < 8) {
      uVar9 = 0xdfU >> (ulong)(iVar4 - 6U & 0x1f) & 1;
    }
    else {
      uVar9 = 0;
    }
  }
  lVar10 = *(long *)(*(long *)(param_1 + 8) + 8);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(lVar10 + 0x28));
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar4 != 0) {
    local_98 = (pthread_mutex_t *)CONCAT44(local_98._4_4_,iVar4);
    auVar12 = FUN_009e9458(&local_98);
    local_78 = 0x31;
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar12._0_8_,auVar12._8_8_,&local_80,&local_90);
  }
  lVar11 = *(long *)(param_1 + 8);
  __mutex = (pthread_mutex_t *)(lVar11 + 0x58);
  local_98 = __mutex;
                    /* try { // try from 00d7eeb8 to 00d7eebf has its CatchHandler @ 00d7f3e0 */
  iVar4 = pthread_mutex_lock(__mutex);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar4 != 0) {
                    /* try { // try from 00d7f390 to 00d7f3bf has its CatchHandler @ 00d7f3e0 */
    uVar6 = FUN_01236a60(iVar4);
    local_78 = 0x31;
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar4,uVar6,&local_80,&local_90);
  }
  plVar8 = *(long **)(param_1 + 8);
  if ((((plVar8[7] != 0) && (*(int *)(lVar11 + 0x80) == 2)) && (-1 < *(int *)(lVar10 + 0x54))) &&
     ((*(int *)(*plVar8 + 0x420) != 2 || (*(long *)(lVar10 + 0x128) != 0)))) {
    lVar11 = *(long *)(lVar10 + 0x128);
    if (*(int *)(*plVar8 + 0x490) == 2) {
      if (lVar11 != 0) goto LAB_00d7ef20;
    }
    else {
      if (lVar11 == 0) {
        if (uVar9 != 0) goto LAB_00d7f32c;
      }
      else {
LAB_00d7ef20:
                    /* try { // try from 00d7ef28 to 00d7ef43 has its CatchHandler @ 00d7f3c4 */
        uVar5 = FUN_00d92888(lVar11,*(undefined4 *)(plVar8[1] + 0x10));
        if (!(uVar9 == 0 && (uVar5 & 1) == 0)) goto LAB_00d7f32c;
      }
      *(int *)(param_1 + 0x38) = param_2;
      uVar6 = FUN_01236a90();
      *(undefined8 *)(param_1 + 0x40) = uVar6;
      *(undefined8 *)(param_1 + 0x48) = uVar6;
      bVar1 = *(char *)(param_1 + 0x51) != '\0' & param_4;
      uVar9 = 0;
      if (bVar1 == 0) {
        uVar9 = 0x80;
      }
      if (*(char *)(param_1 + 0x50) == '\0') {
        if (bVar1 == 0) {
          uVar7 = 1;
          *(int *)(param_1 + 0x54) = param_2;
          goto LAB_00d7ef90;
        }
      }
      else {
        uVar9 = 0;
        if ((*(char *)(param_1 + 0x51) == '\0') && ((param_4 & 1) != 0)) {
          uVar7 = 0x100;
          *(int *)(param_1 + 0x58) = param_2;
LAB_00d7ef90:
          *(undefined2 *)(param_1 + 0x50) = uVar7;
        }
      }
      lVar11 = param_1 + 0x20;
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (*(int *)(param_1 + 0x2c) == 0) {
                    /* try { // try from 00d7efc4 to 00d7f1d7 has its CatchHandler @ 00d7f3c8 */
        FUN_009e6924(lVar11,0,0,0x80,1);
        iVar4 = *(int *)(param_1 + 0x28);
      }
      else {
        **(undefined1 **)(param_1 + 0x20) = 0x80;
        iVar4 = *(int *)(param_1 + 0x28) + 1;
        *(int *)(param_1 + 0x28) = iVar4;
      }
      uVar9 = *(uint *)(lVar10 + 0x54) & 0x7f | uVar9;
      if (iVar4 == *(int *)(param_1 + 0x2c)) {
        FUN_009e6924(lVar11,iVar4,0,uVar9,1);
        iVar4 = *(int *)(param_1 + 0x28);
      }
      else {
        *(char *)(*(long *)(param_1 + 0x20) + (long)iVar4) = (char)uVar9;
        iVar4 = *(int *)(param_1 + 0x28) + 1;
        *(int *)(param_1 + 0x28) = iVar4;
      }
      uVar7 = *(undefined2 *)(param_1 + 0x34);
      if (*(int *)(param_1 + 0x2c) - iVar4 < 2) {
        FUN_009e6924(lVar11,iVar4,0,0,2);
      }
      else {
        *(int *)(param_1 + 0x28) = iVar4 + 2;
        *(undefined2 *)(*(long *)(param_1 + 0x20) + (long)iVar4) = 0;
      }
      local_80 = *(char **)(param_1 + 0x20);
      local_78 = *(undefined4 *)(param_1 + 0x28);
      FUN_0104a664(&local_80,iVar4,uVar7,2);
      iVar4 = *(int *)(param_1 + 0x28);
      uVar2 = *(undefined4 *)(param_1 + 0x54);
      if (*(int *)(param_1 + 0x2c) - iVar4 < 4) {
        FUN_009e6924(lVar11,iVar4,0,0,4);
      }
      else {
        *(int *)(param_1 + 0x28) = iVar4 + 4;
        *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar4) = 0;
      }
      local_80 = *(char **)(param_1 + 0x20);
      local_78 = *(undefined4 *)(param_1 + 0x28);
      FUN_0104a664(&local_80,iVar4,uVar2,4);
      iVar4 = *(int *)(param_1 + 0x28);
      uVar2 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 8) + 0x10);
      if (*(int *)(param_1 + 0x2c) - iVar4 < 4) {
        FUN_009e6924(lVar11,iVar4,0,0,4);
      }
      else {
        *(int *)(param_1 + 0x28) = iVar4 + 4;
        *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar4) = 0;
      }
      local_80 = *(char **)(param_1 + 0x20);
      local_78 = *(undefined4 *)(param_1 + 0x28);
      FUN_0104a664(&local_80,iVar4,uVar2,4);
      iVar4 = *(int *)(param_1 + 0x28);
      if (iVar4 == *(int *)(param_1 + 0x2c)) {
        FUN_009e6924(lVar11,(long)iVar4,0,param_3,1);
        iVar4 = *(int *)(param_1 + 0x28);
      }
      else {
        *(char *)(*(long *)(param_1 + 0x20) + (long)iVar4) = (char)param_3;
        iVar4 = *(int *)(param_1 + 0x28) + 1;
        *(int *)(param_1 + 0x28) = iVar4;
      }
      uVar9 = 0x80;
      if ((param_4 & 1) == 0) {
        uVar9 = 0;
      }
      uVar9 = *(uint *)(**(long **)(param_1 + 8) + 0x2b4) | uVar9;
      if (iVar4 == *(int *)(param_1 + 0x2c)) {
        FUN_009e6924(lVar11,iVar4,0,uVar9,1);
      }
      else {
        *(char *)(*(long *)(param_1 + 0x20) + (long)iVar4) = (char)uVar9;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
      iVar4 = *(int *)(param_1 + 0x58);
      if ((param_4 & 1) == 0) {
        iVar4 = param_2;
      }
      uVar9 = iVar4 - *(int *)(param_1 + 0x54);
      if (uVar9 < 2) {
        uVar9 = 1;
      }
      if (((*(char *)(**(long **)(param_1 + 8) + 0x2b1) != '\0') && (*(long *)(lVar10 + 0x120) != 0)
          ) && (uVar5 = *(uint *)(*(long *)(lVar10 + 0x120) + 8), uVar5 != 8)) {
        uVar3 = uVar9 << 3;
        uVar9 = 0;
        if (uVar5 != 0) {
          uVar9 = uVar3 / uVar5;
        }
      }
      iVar4 = *(int *)(param_1 + 0x28);
      if (0xfffe < uVar9) {
        uVar9 = 0xffff;
      }
      if (uVar9 < 2) {
        uVar9 = 1;
      }
      if (*(int *)(param_1 + 0x2c) - iVar4 < 2) {
                    /* try { // try from 00d7f260 to 00d7f2eb has its CatchHandler @ 00d7f3c0 */
        FUN_009e6924(lVar11,iVar4,0,0,2);
      }
      else {
        *(int *)(param_1 + 0x28) = iVar4 + 2;
        *(undefined2 *)(*(long *)(param_1 + 0x20) + (long)iVar4) = 0;
      }
      local_80 = *(char **)(param_1 + 0x20);
      local_78 = *(undefined4 *)(param_1 + 0x28);
      FUN_0104a664(&local_80,iVar4,uVar9,2);
      if (*(long *)(lVar10 + 0x128) != 0) {
        FUN_00d92a1c(*(long *)(lVar10 + 0x128),lVar11,*(undefined4 *)(param_1 + 0x34),
                     *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 8) + 0x10),4);
      }
      FUN_00db4060(*(undefined8 *)(*(long *)(param_1 + 8) + 0x38),*(undefined8 *)(param_1 + 0x20),
                   *(undefined4 *)(param_1 + 0x28));
      *(int *)(lVar10 + 0xd0) = *(int *)(lVar10 + 0xd0) + 1;
      iVar4 = *(int *)(param_1 + 0x28);
      *(ulong *)(lVar10 + 0x78) =
           CONCAT44((int)((ulong)*(undefined8 *)(lVar10 + 0x78) >> 0x20) + 4,
                    (int)*(undefined8 *)(lVar10 + 0x78) + 1);
      *(int *)(lVar10 + 0xd4) = *(int *)(lVar10 + 0xd4) + iVar4;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      __mutex = local_98;
      if (local_98 == (pthread_mutex_t *)0x0) goto LAB_00d7f334;
    }
  }
LAB_00d7f32c:
                    /* try { // try from 00d7f32c to 00d7f333 has its CatchHandler @ 00d7f3d8 */
  pthread_mutex_unlock(__mutex);
LAB_00d7f334:
                    /* try { // try from 00d7f334 to 00d7f33b has its CatchHandler @ 00d7f3dc */
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)(lVar10 + 0x28));
  return iVar4;
}

