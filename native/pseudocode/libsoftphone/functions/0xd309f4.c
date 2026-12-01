// rea decompile_all
// name: FUN_00d309f4
// address: 0xd309f4
// body: available
// range: 0xd309f4-0xd3103f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd31008 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd3103c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d309f4(long param_1)

{
  undefined8 *puVar1;
  pthread_mutex_t *ppVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char *local_250;
  undefined4 local_248;
  undefined8 local_220;
  undefined4 local_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined7 uStack_1d8;
  undefined4 local_1d1;
  undefined1 local_1c8;
  undefined1 auStack_1c0 [16];
  undefined2 local_1b0;
  undefined1 local_1a8;
  undefined1 auStack_1a0 [16];
  undefined2 local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined7 uStack_140;
  undefined4 uStack_139;
  undefined1 local_130;
  undefined1 auStack_128 [16];
  undefined2 local_118;
  undefined1 local_110;
  undefined1 auStack_108 [16];
  undefined2 local_f8;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  pthread_mutex_t *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  ulong uStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  pthread_mutex_t *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  undefined8 uStack_88;
  
  puVar1 = (undefined8 *)(param_1 + 0xb18);
  FUN_00931fa0(&local_220,puVar1);
                    /* try { // try from 00d30a38 to 00d30a43 has its CatchHandler @ 00d31048 */
  FUN_00931fa0(&local_188,param_1 + 0xbb0);
  ppVar2 = (pthread_mutex_t *)(param_1 + 0x5d0);
  local_a0 = ppVar2;
                    /* try { // try from 00d30a4c to 00d30a53 has its CatchHandler @ 00d31064 */
  iVar5 = pthread_mutex_lock(ppVar2);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  uStack_88 = 0x17600000043;
  if (iVar5 != 0) {
                    /* try { // try from 00d30fdc to 00d3100b has its CatchHandler @ 00d31064 */
    uVar8 = FUN_01236a60(iVar5);
    local_248 = 0x31;
    local_250 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar5,uVar8,&local_250,&local_90);
  }
  local_220 = *(undefined8 *)(param_1 + 0x6d8);
  local_218 = *(undefined4 *)(param_1 + 0x6e0);
                    /* try { // try from 00d30a8c to 00d30b1f has its CatchHandler @ 00d3106c */
  FUN_0121cbc8(auStack_210,param_1 + 0x6e8,0,0x7fffffff);
  FUN_0121cbc8(auStack_200,param_1 + 0x6f8,0,0x7fffffff);
  local_1c8 = *(undefined1 *)(param_1 + 0x730);
  uStack_1e8 = *(undefined8 *)(param_1 + 0x710);
  local_1f0 = *(undefined8 *)(param_1 + 0x708);
  uStack_1e0 = *(undefined8 *)(param_1 + 0x718);
  local_1d1 = *(undefined4 *)(param_1 + 0x727);
  uStack_1d8 = (undefined7)*(undefined8 *)(param_1 + 0x720);
  FUN_0121cbc8(auStack_1c0,param_1 + 0x738,0,0x7fffffff);
  local_1b0 = *(undefined2 *)(param_1 + 0x748);
  local_1a8 = *(undefined1 *)(param_1 + 0x750);
  FUN_0121cbc8(auStack_1a0,param_1 + 0x758,0,0x7fffffff);
  local_190 = *(undefined2 *)(param_1 + 0x768);
                    /* try { // try from 00d30b28 to 00d30b2f has its CatchHandler @ 00d31044 */
  pthread_mutex_unlock(ppVar2);
  ppVar2 = (pthread_mutex_t *)(param_1 + 0x798);
  local_a0 = ppVar2;
                    /* try { // try from 00d30b38 to 00d30b3f has its CatchHandler @ 00d31060 */
  iVar5 = pthread_mutex_lock(ppVar2);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  uStack_88 = 0x17600000043;
  if (iVar5 != 0) {
                    /* try { // try from 00d31010 to 00d3103f has its CatchHandler @ 00d31060 */
    uVar8 = FUN_01236a60(iVar5);
    local_248 = 0x31;
    local_250 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar5,uVar8,&local_250,&local_90);
  }
  local_188 = *(undefined8 *)(param_1 + 0x8a0);
  local_180 = *(undefined4 *)(param_1 + 0x8a8);
                    /* try { // try from 00d30b6c to 00d30bfb has its CatchHandler @ 00d31068 */
  FUN_0121cbc8(auStack_178,param_1 + 0x8b0,0,0x7fffffff);
  FUN_0121cbc8(auStack_168,param_1 + 0x8c0,0,0x7fffffff);
  uStack_150 = *(undefined8 *)(param_1 + 0x8d8);
  local_158 = *(undefined8 *)(param_1 + 0x8d0);
  local_148 = *(undefined8 *)(param_1 + 0x8e0);
  local_130 = *(undefined1 *)(param_1 + 0x8f8);
  uStack_139 = *(undefined4 *)(param_1 + 0x8ef);
  uStack_140 = (undefined7)*(undefined8 *)(param_1 + 0x8e8);
  FUN_0121cbc8(auStack_128,param_1 + 0x900,0,0x7fffffff);
  local_118 = *(undefined2 *)(param_1 + 0x910);
  local_110 = *(undefined1 *)(param_1 + 0x918);
  FUN_0121cbc8(auStack_108,param_1 + 0x920,0,0x7fffffff);
  local_f8 = *(undefined2 *)(param_1 + 0x930);
                    /* try { // try from 00d30c04 to 00d30c0b has its CatchHandler @ 00d31040 */
  pthread_mutex_unlock(ppVar2);
  local_220 = CONCAT71(local_220._1_7_,*(long *)(param_1 + 0x1398) != 0);
  local_188 = CONCAT71(local_188._1_7_,*(long *)(param_1 + 0x1500) != 0);
  uVar6 = FUN_00d54f48(&local_220,puVar1);
  if (((uVar6 & 1) == 0) || (uVar6 = FUN_00d54f48(&local_188,param_1 + 0xbb0), (uVar6 & 1) == 0)) {
    *puVar1 = local_220;
    *(undefined4 *)(param_1 + 0xb20) = local_218;
                    /* try { // try from 00d30c6c to 00d30d93 has its CatchHandler @ 00d3108c */
    FUN_0121cbc8(param_1 + 0xb28,auStack_210,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0xb38,auStack_200,0,0x7fffffff);
    *(undefined1 *)(param_1 + 0xb70) = local_1c8;
    *(undefined8 *)(param_1 + 0xb50) = uStack_1e8;
    *(undefined8 *)(param_1 + 0xb48) = local_1f0;
    *(ulong *)(param_1 + 0xb60) = CONCAT17((undefined1)local_1d1,uStack_1d8);
    *(undefined8 *)(param_1 + 0xb58) = uStack_1e0;
    *(undefined4 *)(param_1 + 0xb67) = local_1d1;
    FUN_0121cbc8(param_1 + 0xb78,auStack_1c0,0,0x7fffffff);
    *(undefined2 *)(param_1 + 0xb88) = local_1b0;
    *(undefined1 *)(param_1 + 0xb90) = local_1a8;
    FUN_0121cbc8(param_1 + 0xb98,auStack_1a0,0,0x7fffffff);
    *(undefined2 *)(param_1 + 0xba8) = local_190;
    *(undefined8 *)(param_1 + 0xbb0) = local_188;
    *(undefined4 *)(param_1 + 3000) = local_180;
    FUN_0121cbc8(param_1 + 0xbc0,auStack_178,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0xbd0,auStack_168,0,0x7fffffff);
    *(undefined1 *)(param_1 + 0xc08) = local_130;
    *(undefined8 *)(param_1 + 0xbe8) = uStack_150;
    *(undefined8 *)(param_1 + 0xbe0) = local_158;
    *(ulong *)(param_1 + 0xbf8) = CONCAT17((undefined1)uStack_139,uStack_140);
    *(undefined8 *)(param_1 + 0xbf0) = local_148;
    *(undefined4 *)(param_1 + 0xbff) = uStack_139;
    FUN_0121cbc8(param_1 + 0xc10,auStack_128,0,0x7fffffff);
    *(undefined2 *)(param_1 + 0xc20) = local_118;
    *(undefined1 *)(param_1 + 0xc28) = local_110;
    FUN_0121cbc8(param_1 + 0xc30,auStack_108,0,0x7fffffff);
    *(undefined2 *)(param_1 + 0xc40) = local_f8;
                    /* try { // try from 00d30d9c to 00d30dc7 has its CatchHandler @ 00d3105c */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_250,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x19370000002a,
                 param_1 + 0x10,0,uVar8);
    if (local_250 != (char *)0x0) {
      uVar4 = *(uint *)(param_1 + 0x988);
      if (uVar4 < 7) {
        local_b0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar4];
        uVar7 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar4 * 4);
      }
      else {
        uVar7 = 3;
        local_b0 = &DAT_002873af;
      }
      uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar7);
      uStack_98 = 3;
      local_90 = "State";
      uStack_88._0_4_ = 5;
      local_a0 = (pthread_mutex_t *)&DAT_0029b1fb;
                    /* try { // try from 00d30e34 to 00d30f5f has its CatchHandler @ 00d3107c */
      FUN_008bcf9c(&local_250,&local_90,&local_a0,&local_b0);
      pcVar3 = local_250;
      local_f0 = &DAT_0029b1fb;
      local_90 = (char *)0x0;
      uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
      uStack_e8 = 3;
      uStack_a8 = CONCAT44(uStack_e4,3);
      local_a0 = (pthread_mutex_t *)0x0;
      uStack_98 = 0;
      local_b0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
      pcVar3 = pcVar3 + 0x40;
      uStack_b8 = uStack_88;
      local_c0 = local_90;
      FUN_0117db64(pcVar3,&local_c0);
      uStack_d8 = CONCAT44(uStack_94,uStack_98);
      local_c8 = 0x23;
      local_d0 = "Rtp::Session::collectSecurityStatus";
      local_e0 = local_a0;
      FUN_0117d7a0(pcVar3,&local_d0,&local_e0);
      FUN_0117dc58(pcVar3,&local_f0);
      local_f0 = &DAT_0029b1fb;
      local_90 = (char *)0x0;
      uStack_88 = uStack_88 & 0xffffffff00000000;
      uStack_e8 = 3;
      uStack_a8 = CONCAT44(uStack_e4,3);
      local_a0 = (pthread_mutex_t *)0x0;
      uStack_98 = 0;
      local_b0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
      pcVar3 = local_250 + 0x40;
      uStack_b8 = uStack_88;
      local_c0 = local_90;
      FUN_0117db64(pcVar3,&local_c0);
      uStack_d8 = CONCAT44(uStack_94,uStack_98);
      local_c8 = 0x19;
      local_d0 = "\nSecurity status changed.";
      local_e0 = local_a0;
      FUN_0117d7a0(pcVar3,&local_d0,&local_e0);
      FUN_0117dc58(pcVar3,&local_f0);
    }
    FUN_0109275c(&local_250);
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  FUN_0121c4d4(auStack_108);
  FUN_0121c4d4(auStack_128);
  FUN_0121c4d4(auStack_168);
  FUN_0121c4d4(auStack_178);
  FUN_0121c4d4(auStack_1a0);
  FUN_0121c4d4(auStack_1c0);
  FUN_0121c4d4(auStack_200);
  FUN_0121c4d4(auStack_210);
  return uVar8;
}

