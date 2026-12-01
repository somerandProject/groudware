// rea decompile_all
// name: FUN_0131b1ec
// address: 0x131b1ec
// body: available
// range: 0x131b1ec-0x131b577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x131b574 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0131b1ec(undefined8 *param_1,undefined8 param_2,int *param_3)

{
  long **pplVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [16];
  ulong *puVar10;
  ulong uVar11;
  pthread_mutex_t *__mutex;
  undefined1 local_90 [16];
  char *local_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  pthread_mutex_t *local_60;
  socklen_t local_58;
  uint local_54;
  undefined8 local_50;
  long *local_48;
  char *local_40;
  undefined8 local_38;
  
  local_50 = 0;
  local_48 = (long *)0x0;
  local_58 = 4;
  local_54 = 0;
                    /* try { // try from 0131b218 to 0131b22b has its CatchHandler @ 0131b5b4 */
  iVar3 = getsockopt(*param_3,1,4,&local_54,&local_58);
  __mutex = (pthread_mutex_t *)(param_3 + 0x16);
  local_60 = __mutex;
                    /* try { // try from 0131b238 to 0131b23f has its CatchHandler @ 0131b5b8 */
  iVar4 = pthread_mutex_lock(__mutex);
  local_38 = 0x17600000043;
  local_40 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  if (iVar4 != 0) {
                    /* try { // try from 0131b548 to 0131b577 has its CatchHandler @ 0131b5b8 */
    uVar8 = FUN_01236a60(iVar4);
    local_90._8_4_ = 0x31;
    local_90._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar4,uVar8,local_90,&local_40);
  }
  uVar5 = param_3[0x20];
  if ((uVar5 >> 0x1e & 1) == 0) {
    if ((uVar5 >> 6 & 1) == 0) {
      param_3[0x20] = uVar5 | 0x40;
      if (iVar3 == 0) {
        local_40 = (char *)0x0;
                    /* try { // try from 0131b390 to 0131b397 has its CatchHandler @ 0131b598 */
        uVar6 = FUN_01237c28(&local_40,local_54);
        if ((uVar6 & 1) != 0) {
                    /* try { // try from 0131b39c to 0131b3a3 has its CatchHandler @ 0131b580 */
          local_90 = FUN_010ba188(&local_40);
          iVar3 = param_3[0x24];
          local_80 = 
          "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
          local_70 = (undefined1 *)((long)&uStack_68 + 4);
          local_78 = 0x62a00000054;
          uStack_68 = 0;
          if (iVar3 == param_3[0x25]) {
                    /* try { // try from 0131b3e0 to 0131b3ef has its CatchHandler @ 0131b578 */
            FUN_00d236cc(param_3 + 0x22,(long)iVar3,0,local_90);
          }
          else {
            pauVar9 = (undefined1 (*) [16])(*(long *)(param_3 + 0x22) + (long)iVar3 * 0x30);
            *pauVar9 = local_90;
            *(undefined8 *)(pauVar9[1] + 8) = 0x62a00000054;
            *(char **)pauVar9[1] =
                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
            ;
            *(undefined4 *)(pauVar9[2] + 8) = 0;
            pauVar9[2][0xc] = 0;
            *(undefined1 **)pauVar9[2] = pauVar9[2] + 0xc;
            FUN_0121c688(pauVar9 + 2,&local_70);
            param_3[0x24] = param_3[0x24] + 1;
            __mutex = local_60;
          }
          FUN_0121c4d4(&local_70);
        }
        uVar11 = (ulong)local_54;
                    /* try { // try from 0131b48c to 0131b493 has its CatchHandler @ 0131b594 */
        uVar6 = FUN_01236a60(uVar11);
        iVar3 = *(int *)((long)__mutex + 0x38);
        local_80 = 
        "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
        local_70 = (undefined1 *)((long)&uStack_68 + 4);
        local_78 = 0x62e00000054;
        uStack_68 = 0;
        local_90._0_8_ = uVar11;
        local_90._8_8_ = uVar6;
        if (iVar3 == *(int *)((long)__mutex + 0x3c)) {
                    /* try { // try from 0131b4d0 to 0131b4df has its CatchHandler @ 0131b57c */
          FUN_00d236cc((long)__mutex + 0x30,(long)iVar3,0,local_90);
        }
        else {
          puVar10 = (ulong *)(*(long *)((long)__mutex + 0x30) + (long)iVar3 * 0x30);
          puVar10[1] = uVar6;
          *puVar10 = uVar11;
          puVar10[3] = 0x62e00000054;
          puVar10[2] = (ulong)
                       "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
          ;
          *(undefined4 *)(puVar10 + 5) = 0;
          *(undefined1 *)((long)puVar10 + 0x2c) = 0;
          puVar10[4] = (ulong)((long)puVar10 + 0x2c);
          FUN_0121c688(puVar10 + 4,&local_70);
          *(int *)((long)__mutex + 0x38) = *(int *)((long)__mutex + 0x38) + 1;
        }
      }
      else {
        local_40 = (char *)0x0;
                    /* try { // try from 0131b278 to 0131b27f has its CatchHandler @ 0131b59c */
        local_90 = FUN_010ba188(&local_40);
        iVar3 = param_3[0x24];
        local_80 = 
        "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
        local_70 = (undefined1 *)((long)&uStack_68 + 4);
        local_78 = 0x63400000054;
        uStack_68 = 0;
        if (iVar3 == param_3[0x25]) {
                    /* try { // try from 0131b2bc to 0131b2cb has its CatchHandler @ 0131b584 */
          FUN_00d236cc(param_3 + 0x22,(long)iVar3,0,local_90);
        }
        else {
          pauVar9 = (undefined1 (*) [16])(*(long *)(param_3 + 0x22) + (long)iVar3 * 0x30);
          *pauVar9 = local_90;
          *(undefined8 *)(pauVar9[1] + 8) = 0x63400000054;
          *(char **)pauVar9[1] =
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
          ;
          *(undefined4 *)(pauVar9[2] + 8) = 0;
          pauVar9[2][0xc] = 0;
          *(undefined1 **)pauVar9[2] = pauVar9[2] + 0xc;
          FUN_0121c688(pauVar9 + 2,&local_70);
          param_3[0x24] = param_3[0x24] + 1;
        }
      }
      FUN_0121c4d4(&local_70);
      plVar7 = *(long **)((long)local_60 + 0x48);
      *param_1 = *(undefined8 *)((long)local_60 + 0x40);
      param_1[1] = plVar7;
    }
    else {
      pplVar1 = &local_48;
      piVar2 = (int *)&local_50;
      if ((uVar5 & 0x20000000) != 0) {
        pplVar1 = (long **)(param_3 + 0x28);
        piVar2 = param_3 + 0x26;
      }
      uVar8 = *(undefined8 *)piVar2;
      plVar7 = *pplVar1;
      param_3[0x20] = uVar5 & 0xdfffffff;
      *param_1 = uVar8;
      param_1[1] = plVar7;
    }
    if (plVar7 != (long *)0x0) {
      FUN_013a0a00(1,plVar7 + 1);
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  uVar6 = 0;
  if (local_60 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 0131b320 to 0131b323 has its CatchHandler @ 0131b5b0 */
    uVar5 = pthread_mutex_unlock(local_60);
    uVar6 = (ulong)uVar5;
  }
  plVar7 = local_48;
  if (local_48 != (long *)0x0) {
    uVar6 = FUN_013a0a00(0xffffffff,local_48 + 1);
    if ((int)uVar6 == 1) {
                    /* try { // try from 0131b348 to 0131b34f has its CatchHandler @ 0131b5ac */
      (**(code **)(*plVar7 + 0x10))(plVar7);
      uVar6 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
      if ((int)uVar6 == 1) {
        uVar6 = (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
  }
  return uVar6;
}

