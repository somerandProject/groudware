// rea decompile_all
// name: FUN_00d85350
// address: 0xd85350
// body: available
// range: 0xd85350-0xd858af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd85878 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd858ac to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d85350(long param_1,uint param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  size_t __n;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  ulong uVar13;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  long lVar14;
  undefined8 local_1118;
  void *local_1110;
  int local_1108;
  int local_1104;
  undefined4 uStack_1100;
  int local_10fc;
  undefined1 auStack_10f8 [4200];
  pthread_mutex_t *local_90;
  pthread_mutex_t *local_88;
  void *local_80;
  undefined8 local_78;
  char *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  lVar14 = *(long *)(param_1 + 0x10);
  local_80 = (void *)0x0;
  local_78 = 0;
  __mutex = (pthread_mutex_t *)(lVar14 + 0x28);
  local_88 = __mutex;
                    /* try { // try from 00d8538c to 00d85393 has its CatchHandler @ 00d85908 */
  iVar5 = pthread_mutex_lock(__mutex);
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (iVar5 != 0) {
                    /* try { // try from 00d8584c to 00d8587b has its CatchHandler @ 00d85908 */
    uVar7 = FUN_01236a60(iVar5);
    local_1110 = (void *)CONCAT44(local_1110._4_4_,0x31);
    local_1118 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar5,uVar7,&local_1118,&local_70);
  }
  __mutex_00 = (pthread_mutex_t *)(param_1 + 0x60);
  local_90 = __mutex_00;
                    /* try { // try from 00d853b8 to 00d853bf has its CatchHandler @ 00d858f8 */
  iVar5 = pthread_mutex_lock(__mutex_00);
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (iVar5 != 0) {
                    /* try { // try from 00d85880 to 00d858af has its CatchHandler @ 00d858f8 */
    uVar7 = FUN_01236a60(iVar5);
    local_1110 = (void *)CONCAT44(local_1110._4_4_,0x31);
    local_1118 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar5,uVar7,&local_1118,&local_70);
  }
  if (*(int *)(param_1 + 0x88) == 2) {
    if ((param_2 & 1) != 0) {
      if (*(int *)(lVar14 + 0x78) == 0) {
        param_2 = param_2 | 2;
      }
      else {
        memset(&local_1110,0,0x380);
        local_1118 = (char *)CONCAT44(local_1118._4_4_,
                                      *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10));
                    /* try { // try from 00d85414 to 00d854a7 has its CatchHandler @ 00d858cc */
        local_1108 = (**(code **)(**(long **)(lVar14 + 0x120) + 0x18))
                               (*(long **)(lVar14 + 0x120),&local_1110);
        lVar8 = *(long *)(lVar14 + 0x70);
        local_1104 = (int)*(undefined8 *)(lVar14 + 0x78);
        uStack_1100 = (undefined4)((ulong)*(undefined8 *)(lVar14 + 0x78) >> 0x20);
        if (lVar8 != 0) {
          lVar9 = (long)local_10fc;
          if (local_10fc < 2) {
            if (local_10fc != 1) {
              iVar5 = 1 - local_10fc;
              local_70 = (char *)0x0;
              local_68 = 0;
              local_10fc = 1;
              local_58 = 0;
              local_60 = 0;
              FUN_00d87bc4(auStack_10f8 + lVar9 * 0x1c,&local_70,iVar5);
              lVar8 = *(long *)(lVar14 + 0x70);
            }
          }
          else {
            local_10fc = 1;
          }
          FUN_00d9a63c(auStack_10f8,lVar8);
        }
        FUN_00d9a900(&local_1118,&local_80);
      }
    }
    if ((param_2 >> 1 & 1) != 0) {
      memset(&local_1118,0,0x370);
      uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10);
      local_1118 = (char *)CONCAT44(local_1118._4_4_,uVar2);
      if (*(long *)(lVar14 + 0x70) != 0) {
        local_70 = (char *)0x0;
        local_68 = 0;
        local_58 = 0;
        local_1118 = (char *)CONCAT44(1,uVar2);
        local_60 = 0;
        FUN_00d87bc4(&local_1110,&local_70,1);
                    /* try { // try from 00d85500 to 00d85513 has its CatchHandler @ 00d858c8 */
        FUN_00d9a63c(&local_1110,*(undefined8 *)(lVar14 + 0x70));
      }
      FUN_00d9ad84(&local_1118,&local_80);
      if ((*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8) + 0x5a8) &&
         (*(long *)(lVar14 + 0xc0) != 0)) {
        local_1110 = (void *)0x0;
        local_1108 = 0;
        local_1104 = 0;
        local_1118 = (char *)CONCAT44(local_1118._4_4_,
                                      *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10));
                    /* try { // try from 00d856b0 to 00d856b7 has its CatchHandler @ 00d858b4 */
        FUN_00d87d40(&local_1110,1);
        if (local_1108 != 1) {
          puVar11 = (undefined8 *)((long)local_1110 + (long)local_1108 * 0x60);
          do {
            *(undefined8 *)((long)puVar11 + 0x57) = 0;
            *(undefined8 *)((long)puVar11 + 0x4f) = 0;
            local_1108 = local_1108 + 1;
            puVar11[7] = 0;
            puVar11[6] = 0;
            puVar11[9] = 0;
            puVar11[8] = 0;
            puVar11[3] = 0;
            puVar11[2] = 0;
            puVar11[5] = 0;
            puVar11[4] = 0;
            puVar11[1] = 0;
            *puVar11 = 0;
            *(undefined1 *)((long)puVar11 + 0x5f) = 1;
            puVar11 = puVar11 + 0xc;
          } while (local_1108 != 1);
          local_1108 = 1;
        }
        puVar11 = (undefined8 *)((long)local_1110 + 3U & 0xfffffffffffffffc);
        if ((*(char *)((long)local_1110 + 0x5f) != '\0') || (puVar11 == (undefined8 *)0x0)) {
          *(char *)((long)local_1110 + 0x5f) = '\0';
          puVar11[5] = 0;
          puVar11[4] = 0;
          puVar11[7] = 0;
          puVar11[6] = 0;
          puVar11[9] = 0;
          puVar11[8] = 0;
          *(undefined8 *)((long)puVar11 + 0x54) = 0;
          *(undefined8 *)((long)puVar11 + 0x4c) = 0;
          puVar11[1] = 0;
          *puVar11 = 0;
          puVar11[3] = 0;
          puVar11[2] = 0;
          *(undefined8 *)((long)puVar11 + 0x2c) = 0x7f;
          *(undefined8 *)((long)puVar11 + 0x24) = 0x7f0000007f;
          *(undefined8 *)((long)puVar11 + 0x3c) = 0x7f0000007f;
          *(undefined8 *)((long)puVar11 + 0x34) = 0x7f0000007f;
          *(undefined8 *)((long)puVar11 + 0x44) = 0;
          *(undefined8 *)((long)puVar11 + 0x4c) = 0;
          *(undefined8 *)((long)puVar11 + 0x54) = 0;
        }
                    /* try { // try from 00d85764 to 00d85767 has its CatchHandler @ 00d858b0 */
        FUN_00d9bdcc(puVar11,*(undefined8 *)(lVar14 + 0xc0));
                    /* try { // try from 00d85768 to 00d85773 has its CatchHandler @ 00d858b4 */
        FUN_00d9c2c4(&local_1118,&local_80);
        uVar6 = (ulong)local_1108;
        if (local_1108 != 0) {
          if (local_1108 - 1U == 0) {
LAB_00d85818:
            pcVar12 = (char *)((long)local_1110 + uVar6 * 0x60 + -1);
            do {
              if (*pcVar12 == '\0') {
                *pcVar12 = '\x01';
              }
              pcVar12 = pcVar12 + -0x60;
              uVar4 = (int)uVar6 - 1;
              uVar6 = (ulong)uVar4;
            } while (uVar4 != 0);
          }
          else {
            uVar1 = (ulong)(local_1108 - 1U) + 1;
            uVar10 = uVar1 & 0x1fffffffe;
            lVar14 = uVar6 * 0x60;
            uVar6 = uVar6 - uVar10;
            pcVar12 = (char *)((long)local_1110 + lVar14 + -0x61);
            uVar13 = uVar10;
            do {
              if (pcVar12[0x60] == '\0') {
                pcVar12[0x60] = '\x01';
                cVar3 = *pcVar12;
              }
              else {
                cVar3 = *pcVar12;
              }
              if (cVar3 == '\0') {
                *pcVar12 = '\x01';
              }
              uVar13 = uVar13 - 2;
              pcVar12 = pcVar12 + -0xc0;
            } while (uVar13 != 0);
            if (uVar1 != uVar10) goto LAB_00d85818;
          }
          local_1108 = 0;
        }
        if (local_1104 != 0) {
          memset(local_1110,0,(long)local_1104 * 0x60);
        }
        if (local_1110 != (void *)0x0) {
          operator_delete__(local_1110);
        }
      }
    }
    if ((param_2 >> 2 & 1) != 0) {
      memset(&local_1118,0,0x1084);
      FUN_00d87f0c(&local_1118,1);
      local_1110 = (void *)CONCAT44(local_1110._4_4_,
                                    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10));
                    /* try { // try from 00d85568 to 00d8557f has its CatchHandler @ 00d858d0 */
      FUN_0121cbc8(&local_1108,*(long *)(param_1 + 8) + 0x30,0,0x7fffffff);
      FUN_00d9aecc(&local_1118,&local_80);
      FUN_00d86244(&local_1118,(ulong)local_1118 & 0xffffffff);
      memset(&local_1110,0,0x1078);
    }
    __mutex = local_88;
    if ((param_2 >> 3 & 1) != 0) {
      local_1118 = (char *)CONCAT44(*(undefined4 *)((long)local_88 + 0x30),
                                    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10));
      local_1110 = (void *)CONCAT44(local_1110._4_4_,1);
                    /* try { // try from 00d855c4 to 00d855cf has its CatchHandler @ 00d858c4 */
      FUN_00d9b4dc(&local_1118,&local_80);
    }
    if (*(long *)((long)__mutex + 0x100) != 0) {
                    /* try { // try from 00d855e0 to 00d8563b has its CatchHandler @ 00d858e0 */
      uVar6 = FUN_00d92888(*(long *)((long)__mutex + 0x100),
                           *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10));
      if ((uVar6 & 1) != 0) {
        __mutex_00 = local_90;
        if (local_90 == (pthread_mutex_t *)0x0) goto LAB_00d85644;
        goto LAB_00d8563c;
      }
      FUN_00d93190(*(undefined8 *)((long)__mutex + 0x100),&local_80,
                   *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10));
    }
    __mutex_00 = local_90;
    if (*(int *)((long)local_90 + 0x2c) == 1) {
      FUN_00db4060(*(undefined8 *)(param_1 + 0x40),local_80,local_78 & 0xffffffff);
    }
    else {
      FUN_00db4060(*(undefined8 *)(param_1 + 0x50),local_80,local_78 & 0xffffffff);
    }
  }
LAB_00d8563c:
                    /* try { // try from 00d8563c to 00d85643 has its CatchHandler @ 00d858f0 */
  pthread_mutex_unlock(__mutex_00);
LAB_00d85644:
                    /* try { // try from 00d85644 to 00d8564b has its CatchHandler @ 00d858f4 */
  pthread_mutex_unlock(__mutex);
  uVar4 = local_78._4_4_;
  __n = (size_t)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar4 != 0) {
    memset(local_80,0,__n);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

