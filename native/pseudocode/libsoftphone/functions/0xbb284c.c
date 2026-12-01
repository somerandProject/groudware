// rea decompile_all
// name: FUN_00bb284c
// address: 0xbb284c
// body: available
// range: 0xbb284c-0xbb2b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbb2b64 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb284c(undefined8 param_1,undefined8 *param_2)

{
  pthread_mutex_t *ppVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *ppVar12;
  long local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  pthread_mutex_t *local_98;
  pthread_mutex_t *local_90;
  long *local_88;
  pthread_mutex_t *local_80;
  ulong local_78;
  pthread_mutex_t *local_70;
  long *local_68;
  undefined4 local_48 [2];
  
  plVar7 = operator_new(0x60);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR_LAB_013dc7b0;
  plVar7[5] = 0;
  plVar7[4] = 0;
  plVar7[7] = 0;
  plVar7[6] = 0;
  plVar7[9] = 0;
  plVar7[8] = 0;
  __mutex = (pthread_mutex_t *)(plVar7 + 2);
  plVar7[3] = 0;
  __mutex->__align = 0;
  *(undefined8 *)((long)plVar7 + 0x57) = 0;
  *(undefined8 *)((long)plVar7 + 0x4f) = 0;
                    /* try { // try from 00bb28ac to 00bb28b3 has its CatchHandler @ 00bb2b88 */
  FUN_0132b014(__mutex);
  plVar7[10] = 0;
  plVar7[9] = 0;
  plVar7[8] = 0;
  plVar7[7] = 0;
  local_98 = __mutex;
  local_90 = __mutex;
  local_88 = plVar7;
                    /* try { // try from 00bb28c8 to 00bb28cf has its CatchHandler @ 00bb2ba4 */
  iVar6 = pthread_mutex_lock(__mutex);
  local_78 = 0x17600000043;
  local_80 = (pthread_mutex_t *)0x2a2684;
  if (iVar6 != 0) {
                    /* try { // try from 00bb2b38 to 00bb2b67 has its CatchHandler @ 00bb2ba4 */
    uVar8 = FUN_01236a60(iVar6);
    local_68 = (long *)CONCAT44(local_68._4_4_,0x31);
    local_70 = (pthread_mutex_t *)0x2c0422;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar6,uVar8,&local_70,&local_80);
  }
  local_48[0] = 0;
                    /* try { // try from 00bb28f0 to 00bb2927 has its CatchHandler @ 00bb2b9c */
  FUN_011d0904(&local_80,local_48);
  uVar5 = (undefined4)local_78;
  local_78 = local_78 & 0xffffffff00000000;
  local_70 = local_80;
  local_68 = (long *)CONCAT44(local_68._4_4_,uVar5);
  local_80 = (pthread_mutex_t *)&DAT_002bc31a;
  uVar8 = FUN_011cf9e4(plVar7 + 7,&local_70);
  uStack_a8 = param_2[1];
  local_b0 = *param_2;
  local_70 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
  local_68 = (long *)0x0;
                    /* try { // try from 00bb2938 to 00bb2943 has its CatchHandler @ 00bb2b84 */
  FUN_011e8d38(&local_70,&local_b0);
  if ((int)local_68 == 0) {
LAB_00bb2a48:
    FUN_00a07480(&local_70);
                    /* try { // try from 00bb2a50 to 00bb2a57 has its CatchHandler @ 00bb2b80 */
    pthread_mutex_unlock(__mutex);
    local_70 = __mutex;
    local_68 = plVar7;
    FUN_013a0a00(1,plVar7 + 1);
                    /* try { // try from 00bb2a68 to 00bb2a73 has its CatchHandler @ 00bb2b70 */
    FUN_010aa07c(param_1,&local_70);
    plVar7 = local_68;
    if ((local_68 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar6 == 1)) {
                    /* try { // try from 00bb2a98 to 00bb2a9f has its CatchHandler @ 00bb2b6c */
      (**(code **)(*plVar7 + 0x10))(plVar7);
      iVar6 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
      if (iVar6 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    plVar7 = local_88;
    if ((local_88 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_88 + 1), iVar6 == 1)) {
                    /* try { // try from 00bb2ae8 to 00bb2aef has its CatchHandler @ 00bb2b68 */
      (**(code **)(*plVar7 + 0x10))(plVar7);
      iVar6 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
      if (iVar6 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    return;
  }
  ppVar1 = (pthread_mutex_t *)(&local_70->__align + (long)(int)local_68 * 4);
  ppVar12 = local_70;
LAB_00bb2994:
  lVar9 = 0x13;
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)&ppVar12->__data != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)&ppVar12->__data;
  }
  if ((int)(&ppVar12->__align)[1] == 0x13) {
    do {
      if (lVar9 == 0) goto LAB_00bb2968;
      bVar3 = "TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA"[lVar9 + 0x24];
      bVar4 = *(byte *)((long)puVar2 + lVar9 + -1);
      lVar9 = lVar9 + -1;
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      uVar11 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar11 = (uint)bVar4;
      }
    } while (uVar10 == uVar11);
  }
  if ((int)(&ppVar12->__align)[1] == 0xb) {
    lVar9 = 0xb;
    do {
      if (lVar9 == 0) goto LAB_00bb2968;
      bVar3 = "TLS Client Certificates"[lVar9 + 0x17];
      bVar4 = *(byte *)((long)puVar2 + lVar9 + -1);
      lVar9 = lVar9 + -1;
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      uVar11 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar11 = (uint)bVar4;
      }
    } while (uVar10 == uVar11);
  }
  goto LAB_00bb2988;
LAB_00bb2968:
  local_c0 = (&ppVar12->__align)[2];
  local_b8 = (undefined4)(&ppVar12->__align)[3];
                    /* try { // try from 00bb2978 to 00bb2987 has its CatchHandler @ 00bb2bac */
  FUN_011d03f4(uVar8,&local_c0,0);
LAB_00bb2988:
  ppVar12 = (pthread_mutex_t *)(&ppVar12->__align + 4);
  if (ppVar12 == ppVar1) goto LAB_00bb2a48;
  goto LAB_00bb2994;
}

