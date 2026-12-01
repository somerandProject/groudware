// rea decompile_all
// name: FUN_00d8c320
// address: 0xd8c320
// body: available
// range: 0xd8c320-0xd8ccbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd8ccb8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8c320(long *param_1)

{
  char *pcVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  pthread_mutex_t *ppVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 *puVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  char *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  pthread_mutex_t **local_170;
  undefined4 local_168;
  pthread_mutex_t **local_160;
  undefined4 local_158;
  pthread_mutex_t *local_150;
  undefined8 uStack_148;
  pthread_mutex_t *local_140;
  int local_138;
  undefined8 local_130;
  int local_128;
  undefined8 local_120;
  int local_118;
  char *local_110;
  undefined8 local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  pthread_mutex_t *local_80;
  long lStack_78;
  undefined4 *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp",0x30e00000036,
               param_1 + 1,0,uVar5);
  if (local_110 != (char *)0x0) {
    uVar3 = *(uint *)(param_1 + 8);
    if (uVar3 < 5) {
      local_70 = (undefined4 *)(&PTR_s_Inactive_013e6fc8)[(int)uVar3];
      uVar12 = *(undefined4 *)(&DAT_002d8c0c + (long)(int)uVar3 * 4);
    }
    else {
      uVar12 = 3;
      local_70 = (undefined4 *)&DAT_002873af;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar12);
    uStack_58 = 3;
    local_150 = (pthread_mutex_t *)0x2c6e94;
    uStack_148._0_4_ = 5;
    local_60 = (undefined4 *)&DAT_0029b1fb;
                    /* try { // try from 00d8c3e0 to 00d8c47f has its CatchHandler @ 00d8cd54 */
    FUN_008bcf9c(&local_110,&local_150,&local_60,&local_70);
    pcVar1 = local_110;
    local_b0 = &DAT_0029b1fb;
    local_150 = (pthread_mutex_t *)0x0;
    uStack_148 = (ulong)uStack_148._4_4_ << 0x20;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined4 *)0x0;
    uStack_58 = 0;
    local_70 = (undefined4 *)&DAT_0029b1fb;
    FUN_0117da1c(&local_150,&local_60,&local_b0,&local_70);
    pcVar1 = pcVar1 + 0x40;
    lStack_78 = uStack_148;
    local_80 = local_150;
    FUN_0117db64(pcVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x28;
    local_90 = "Rtp::Private::NetworkDtls::dtlsConnected";
    local_a0 = local_60;
    FUN_0117d7a0(pcVar1,&local_90,&local_a0);
    FUN_0117dc58(pcVar1,&local_b0);
  }
  FUN_0109275c(&local_110);
  if (((param_1[0x22] == 0) || ((int)param_1[0x24] != 5)) || (*(int *)(param_1[0x22] + 0xb4) != 5))
  {
    if (param_1[0x23] == 0) {
      return;
    }
    if (*(int *)((long)param_1 + 0x124) != 5) {
      return;
    }
    if (*(int *)(param_1[0x23] + 0xb4) != 5) {
      return;
    }
  }
  lVar10 = param_1[0x44];
  lVar9 = param_1[0x45];
  if ((lVar10 == 0) && (lVar9 == 0)) {
    if ((int)param_1[0x26] != 1) {
LAB_00d8c57c:
      local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
      local_110 = "/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
      uStack_b8 = 0;
      local_108 = 0x32200000036;
                    /* try { // try from 00d8c59c to 00d8c5af has its CatchHandler @ 00d8cd10 */
      FUN_00d8a6d0(param_1,3,&local_110,&local_c0);
      FUN_0121c4d4(&local_c0);
      return;
    }
  }
  else {
    if ((lVar10 == 0) || (((int)param_1[0x46] != 5 || (*(int *)(lVar10 + 0xb4) != 5)))) {
      if (lVar9 == 0) {
        return;
      }
      if (*(int *)((long)param_1 + 0x234) != 5) {
        return;
      }
      if (*(int *)(lVar9 + 0xb4) != 5) {
        return;
      }
    }
    if ((((int)param_1[0x26] != 1) || ((int)param_1[0x48] != 1)) ||
       (*(short *)param_1[0x47] != *(short *)param_1[0x25])) goto LAB_00d8c57c;
  }
  local_60 = (undefined4 *)0x0;
  local_70 = (undefined4 *)0x0;
  uVar15 = (ulong)local_80 >> 0x20;
  local_80 = (pthread_mutex_t *)((ulong)local_80 & 0xffffffff00000000);
  sVar2 = *(short *)param_1[0x25];
  if (sVar2 == 0x800) {
    uVar12 = 8;
  }
  else if (sVar2 == 0x700) {
    uVar12 = 7;
  }
  else if (sVar2 == 0x200) {
    uVar12 = 2;
  }
  else {
    if (sVar2 != 0x100) {
      local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
      local_110 = "/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
      uStack_c8 = 0;
      local_108 = 0x33b00000036;
                    /* try { // try from 00d8cc60 to 00d8cc73 has its CatchHandler @ 00d8ccbc */
      FUN_00d8a6d0(param_1,3,&local_110,&local_d0);
      FUN_0121c4d4(&local_d0);
      puVar6 = local_60;
      goto joined_r0x00d8cc80;
    }
    uVar12 = 1;
  }
  local_80 = (pthread_mutex_t *)CONCAT44((int)uVar15,uVar12);
                    /* try { // try from 00d8c610 to 00d8c61b has its CatchHandler @ 00d8cd38 */
  FUN_011826f4(&local_110,&local_80);
                    /* try { // try from 00d8c61c to 00d8c623 has its CatchHandler @ 00d8cd0c */
  puVar6 = operator_new(0x70);
  uVar12 = local_80._0_4_;
  *(undefined8 *)(puVar6 + 0x1a) = 0;
  lVar9 = param_1[0x44];
  *puVar6 = local_80._0_4_;
  *(undefined8 *)(puVar6 + 4) = 0;
  *(undefined8 *)(puVar6 + 2) = 0;
  *(undefined8 *)(puVar6 + 8) = 0;
  *(undefined8 *)(puVar6 + 6) = 0;
  *(undefined8 *)(puVar6 + 0xc) = 0;
  *(undefined8 *)(puVar6 + 10) = 0;
  *(undefined8 *)(puVar6 + 0x10) = 0;
  *(undefined8 *)(puVar6 + 0xe) = 0;
  *(undefined8 *)(puVar6 + 0x14) = 0;
  *(undefined8 *)(puVar6 + 0x12) = 0;
  *(undefined8 *)(puVar6 + 0x18) = 0;
  *(undefined8 *)(puVar6 + 0x16) = 0;
  local_60 = puVar6;
  if ((lVar9 != 0) || (puVar14 = (undefined4 *)0x0, param_1[0x45] != 0)) {
                    /* try { // try from 00d8c668 to 00d8c66f has its CatchHandler @ 00d8ccd4 */
    puVar14 = operator_new(0x70);
    *puVar14 = uVar12;
    *(undefined8 *)(puVar14 + 0x1a) = 0;
    *(undefined8 *)(puVar14 + 4) = 0;
    *(undefined8 *)(puVar14 + 2) = 0;
    *(undefined8 *)(puVar14 + 8) = 0;
    *(undefined8 *)(puVar14 + 6) = 0;
    *(undefined8 *)(puVar14 + 0xc) = 0;
    *(undefined8 *)(puVar14 + 10) = 0;
    *(undefined8 *)(puVar14 + 0x10) = 0;
    *(undefined8 *)(puVar14 + 0xe) = 0;
    *(undefined8 *)(puVar14 + 0x14) = 0;
    *(undefined8 *)(puVar14 + 0x12) = 0;
    *(undefined8 *)(puVar14 + 0x18) = 0;
    *(undefined8 *)(puVar14 + 0x16) = 0;
    local_70 = puVar14;
  }
  *(undefined8 *)(puVar6 + 0x16) = local_f8;
  *(undefined8 *)(puVar6 + 0x18) = uStack_f0;
  *(undefined8 *)(puVar6 + 0x1a) = local_e8;
  if (puVar14 != (undefined4 *)0x0) {
    *(undefined8 *)(puVar14 + 0x16) = local_f8;
    *(undefined8 *)(puVar14 + 0x18) = uStack_f0;
    *(undefined8 *)(puVar14 + 0x1a) = local_e8;
  }
  iVar17 = (int)local_108;
  uVar15 = (ulong)(int)local_108;
  if ((int)local_108 != 0) {
                    /* try { // try from 00d8c6c0 to 00d8c72f has its CatchHandler @ 00d8cd38 */
    pvVar7 = operator_new__(uVar15);
    *(void **)(puVar6 + 2) = pvVar7;
    *(ulong *)(puVar6 + 4) = (long)pvVar7 + uVar15;
  }
  iVar16 = local_108._4_4_;
  uVar18 = (ulong)local_108._4_4_;
  if (local_108._4_4_ != 0) {
    pvVar7 = operator_new__(uVar18);
    *(void **)(puVar6 + 6) = pvVar7;
    *(ulong *)(puVar6 + 8) = (long)pvVar7 + uVar18;
  }
  if (iVar17 != 0) {
    pvVar7 = operator_new__(uVar15);
    *(void **)(puVar6 + 10) = pvVar7;
    *(ulong *)(puVar6 + 0xc) = (long)pvVar7 + uVar15;
  }
  if (iVar16 != 0) {
    pvVar7 = operator_new__(uVar18);
    *(void **)(puVar6 + 0xe) = pvVar7;
    *(ulong *)(puVar6 + 0x10) = (long)pvVar7 + uVar18;
  }
  if (puVar14 != (undefined4 *)0x0) {
    pvVar7 = *(void **)(puVar14 + 2);
    iVar16 = (int)*(undefined8 *)(puVar14 + 4) - (int)pvVar7;
    if (iVar17 != iVar16) {
      if (iVar17 == 0) {
        uVar15 = 0;
        pvVar8 = (void *)0x0;
      }
      else {
        pvVar8 = operator_new__(uVar15);
      }
      *(void **)(puVar14 + 2) = pvVar8;
      *(ulong *)(puVar14 + 4) = (long)pvVar8 + uVar15;
      if (iVar16 != 0) {
        memset(pvVar7,0,(long)iVar16);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
    }
    puVar6 = local_70;
    uVar15 = (ulong)local_108._4_4_;
    pvVar7 = *(void **)(local_70 + 6);
    iVar17 = (int)*(undefined8 *)(local_70 + 8) - (int)pvVar7;
    if (local_108._4_4_ != iVar17) {
      if (local_108._4_4_ == 0) {
        uVar15 = 0;
        pvVar8 = (void *)0x0;
      }
      else {
                    /* try { // try from 00d8c780 to 00d8c787 has its CatchHandler @ 00d8cd38 */
        pvVar8 = operator_new__(uVar15);
      }
      *(void **)(puVar6 + 6) = pvVar8;
      *(ulong *)(puVar6 + 8) = (long)pvVar8 + uVar15;
      if (iVar17 != 0) {
        memset(pvVar7,0,(long)iVar17);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
    }
    puVar6 = local_70;
    uVar15 = (ulong)(int)local_108;
    pvVar7 = *(void **)(local_70 + 10);
    iVar17 = (int)*(undefined8 *)(local_70 + 0xc) - (int)pvVar7;
    if ((int)local_108 != iVar17) {
      if ((int)local_108 == 0) {
        uVar15 = 0;
        pvVar8 = (void *)0x0;
      }
      else {
                    /* try { // try from 00d8c7d8 to 00d8c7df has its CatchHandler @ 00d8cd38 */
        pvVar8 = operator_new__(uVar15);
      }
      *(void **)(puVar6 + 10) = pvVar8;
      *(ulong *)(puVar6 + 0xc) = (long)pvVar8 + uVar15;
      if (iVar17 != 0) {
        memset(pvVar7,0,(long)iVar17);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
    }
    puVar6 = local_70;
    uVar15 = (ulong)local_108._4_4_;
    pvVar7 = *(void **)(local_70 + 0xe);
    iVar17 = (int)*(undefined8 *)(local_70 + 0x10) - (int)pvVar7;
    if (local_108._4_4_ != iVar17) {
      if (local_108._4_4_ == 0) {
        uVar15 = 0;
        pvVar8 = (void *)0x0;
      }
      else {
                    /* try { // try from 00d8c830 to 00d8c837 has its CatchHandler @ 00d8cd38 */
        pvVar8 = operator_new__(uVar15);
      }
      *(void **)(puVar6 + 0xe) = pvVar8;
      *(ulong *)(puVar6 + 0x10) = (long)pvVar8 + uVar15;
      if (iVar17 != 0) {
        memset(pvVar7,0,(long)iVar17);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
    }
  }
  puVar6 = local_60;
  local_140 = *(pthread_mutex_t **)(local_60 + 10);
  ppVar11 = *(pthread_mutex_t **)(local_60 + 2);
  iVar17 = local_60[0xc] - (int)local_140;
  local_120 = *(undefined8 *)(local_60 + 0xe);
  iVar16 = local_60[4] - (int)ppVar11;
  uVar5 = *(undefined8 *)(local_60 + 6);
  local_118 = local_60[0x10] - (int)local_120;
  iVar4 = local_60[8] - (int)uVar5;
  local_150 = ppVar11;
  local_138 = iVar17;
  local_130 = uVar5;
  local_128 = iVar4;
  uStack_148._0_4_ = iVar16;
  if (param_1[0x22] != 0) {
    local_150 = local_140;
    local_140 = ppVar11;
    local_138 = iVar16;
    local_130 = local_120;
    local_128 = local_118;
    local_120 = uVar5;
    local_118 = iVar4;
    uStack_148._0_4_ = iVar17;
  }
  local_160 = &local_150;
  local_158 = 4;
                    /* try { // try from 00d8c8fc to 00d8c903 has its CatchHandler @ 00d8cd08 */
  FUN_00d8ddf4(param_1 + 0xe,&local_160);
  if (local_70 != (undefined4 *)0x0) {
    local_140 = *(pthread_mutex_t **)(local_70 + 10);
    ppVar11 = *(pthread_mutex_t **)(local_70 + 2);
    iVar17 = local_70[0xc] - (int)local_140;
    local_120 = *(undefined8 *)(local_70 + 0xe);
    uStack_148._0_4_ = local_70[4] - (int)ppVar11;
    uVar5 = *(undefined8 *)(local_70 + 6);
    iVar16 = local_70[8] - (int)uVar5;
    local_118 = local_70[0x10] - (int)local_120;
    local_150 = ppVar11;
    local_138 = iVar17;
    local_130 = uVar5;
    local_128 = iVar16;
    if (param_1[0x44] != 0) {
      local_150 = local_140;
      local_140 = ppVar11;
      local_138 = (int)uStack_148;
      local_130 = local_120;
      local_128 = local_118;
      local_120 = uVar5;
      local_118 = iVar16;
      uStack_148._0_4_ = iVar17;
    }
    local_170 = &local_150;
    local_168 = 4;
                    /* try { // try from 00d8c998 to 00d8c99f has its CatchHandler @ 00d8ccdc */
    FUN_00d8ddf4(param_1 + 0x30,&local_170);
  }
  lVar9 = *(long *)(*param_1 + 8);
  ppVar11 = (pthread_mutex_t *)(lVar9 + 0x28);
  local_80 = ppVar11;
                    /* try { // try from 00d8c9b0 to 00d8c9b7 has its CatchHandler @ 00d8cd24 */
  iVar17 = pthread_mutex_lock(ppVar11);
  uStack_148 = 0x17600000043;
  local_150 = (pthread_mutex_t *)0x2a2684;
  if (iVar17 != 0) {
                    /* try { // try from 00d8cc8c to 00d8ccbb has its CatchHandler @ 00d8cd24 */
    uVar5 = FUN_01236a60(iVar17);
    local_108 = CONCAT44(local_108._4_4_,0x31);
    local_110 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar17,uVar5,&local_110,&local_150);
  }
                    /* try { // try from 00d8c9d8 to 00d8c9e7 has its CatchHandler @ 00d8cd28 */
  iVar17 = FUN_00d06ba0(*(undefined4 *)(lVar9 + 0x138));
  iVar16 = FUN_00d06ba0(1);
  if (iVar16 < iVar17) {
                    /* try { // try from 00d8c9f0 to 00d8ca1b has its CatchHandler @ 00d8cd04 */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp",0x3f900000036,
                 param_1 + 1,0,uVar5);
    if (local_110 != (char *)0x0) {
                    /* try { // try from 00d8ca24 to 00d8ca67 has its CatchHandler @ 00d8cce0 */
      uVar5 = FUN_00d8a4e8(param_1,&local_110);
      local_1b8 = 0x28;
      local_1c0 = "Rtp::Private::NetworkDtls::dtlsConnected";
      uVar5 = FUN_008b4804(uVar5,&local_1c0);
      local_1c8 = 0x35;
      local_1d0 = "\nIntentionally NOT switching to DTLS based SRTP keys.";
      uVar5 = FUN_008b4804(uVar5,&local_1d0);
      local_1e0 = "Reason";
      local_1d8 = 6;
      local_1f0 = "The currently used key exchange algorithm (%{}) is of higher rank than DTLS.";
      local_1e8 = 0x4c;
                    /* try { // try from 00d8ca98 to 00d8cab3 has its CatchHandler @ 00d8ccd8 */
      FUN_00d06b68(&local_150,*(undefined4 *)(lVar9 + 0x138));
      FUN_008bcf9c(uVar5,&local_1e0,&local_1f0,&local_150);
    }
    FUN_0109275c(&local_110);
  }
  else {
                    /* try { // try from 00d8cac4 to 00d8cac7 has its CatchHandler @ 00d8cd28 */
    FUN_00d06bc0(lVar9 + 0x130);
    *(undefined8 *)(lVar9 + 0x134) = 0x100000002;
                    /* try { // try from 00d8cad8 to 00d8cb0f has its CatchHandler @ 00d8cd00 */
    FUN_0118259c(&local_110,puVar6);
    local_178 = (int)local_108;
    local_108 = local_108 & 0xffffffff00000000;
    local_180 = local_110;
    local_110 = "";
    uVar5 = FUN_0121cc9c(lVar9 + 0x140,&local_180);
    local_188 = 6;
    local_190 = ", DTLS";
                    /* try { // try from 00d8cb24 to 00d8cb2b has its CatchHandler @ 00d8ccd0 */
    FUN_0121d03c(uVar5,&local_190);
                    /* try { // try from 00d8cb2c to 00d8cb5b has its CatchHandler @ 00d8ccfc */
    FUN_0118259c(&local_110,puVar6);
    local_1a0 = local_110;
    local_198 = (int)local_108;
    local_108 = local_108 & 0xffffffff00000000;
    local_110 = "";
    uVar5 = FUN_0121cc9c(lVar9 + 0x150,&local_1a0);
    local_1b0 = ", DTLS";
    local_1a8 = 6;
                    /* try { // try from 00d8cb68 to 00d8cb6f has its CatchHandler @ 00d8cccc */
    FUN_0121d03c(uVar5,&local_1b0);
                    /* try { // try from 00d8cb78 to 00d8cb9b has its CatchHandler @ 00d8ccf4 */
    uVar5 = FUN_00d68824(*(undefined8 *)*param_1);
    local_150 = (pthread_mutex_t *)CONCAT71(local_150._1_7_,(char)uVar5);
    FUN_00d905d4(&local_110,uVar5,&local_60,&local_70,&local_150,*(undefined8 *)(*param_1 + 8));
    pcVar1 = local_110;
    local_110 = (char *)0x0;
    pcVar13 = *(char **)(lVar9 + 0x128);
    *(char **)(lVar9 + 0x128) = pcVar1;
    if ((pcVar13 != pcVar1) && (pcVar13 != (char *)0x0)) {
      FUN_00d24de0(pcVar13);
      operator_delete(pcVar13);
      pcVar1 = local_110;
      if (local_110 != (char *)0x0) {
        FUN_00d24de0(local_110);
        operator_delete(pcVar1);
      }
    }
  }
                    /* try { // try from 00d8cbe0 to 00d8cbe7 has its CatchHandler @ 00d8ccf8 */
  pthread_mutex_unlock(ppVar11);
                    /* try { // try from 00d8cbe8 to 00d8cbf3 has its CatchHandler @ 00d8ccf0 */
  FUN_00d8a844(param_1,3);
  puVar14 = local_70;
  puVar6 = local_60;
  if (local_70 != (undefined4 *)0x0) {
    FUN_00d23b74(local_70);
    operator_delete(puVar14);
    puVar6 = local_60;
  }
joined_r0x00d8cc80:
  if (puVar6 != (undefined4 *)0x0) {
    local_60 = puVar6;
    FUN_00d23b74(puVar6);
    operator_delete(puVar6);
  }
  return;
}

