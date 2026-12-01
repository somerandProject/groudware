// rea decompile_all
// name: FUN_00ca69a0
// address: 0xca69a0
// body: available
// range: 0xca69a0-0xca70bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ca69a0(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,int param_5,
                 long *param_6,undefined4 param_7,long *param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  pthread_mutex_t *ppVar13;
  ulong uVar14;
  int iVar15;
  pthread_mutex_t *ppVar16;
  long local_1a8;
  uint local_1a0;
  undefined8 local_198;
  long local_190;
  undefined4 local_188;
  undefined8 local_180;
  long local_178;
  int local_170;
  long local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  undefined8 local_148;
  long local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  pthread_mutex_t *local_120;
  undefined8 local_118;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  pthread_mutex_t *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  pthread_mutex_t *local_c0;
  ulong uStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  pthread_mutex_t *local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  pthread_mutex_t *local_88;
  undefined8 uStack_80;
  undefined4 local_64;
  
  lVar11 = *(long *)(param_1 + 0x140);
  local_64 = param_7;
  if ((lVar11 * -0x70a3d70a3d70a3d7 + 0x51eb851eb851eb8U >> 2 | lVar11 * -0x70a3d70a3d70a3d7 << 0x3e
      ) < 0x28f5c28f5c28f5d) {
    local_88 = (pthread_mutex_t *)((long)&uStack_80 + 4);
    uStack_80 = 0;
                    /* try { // try from 00ca6a34 to 00ca6a5f has its CatchHandler @ 00ca70c8 */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_120,"/builds/master/acrobits/libsoftphone/shared/WebRTC_AECM.cpp",
                 0xdd0000003b,&local_88,0,uVar5);
    FUN_0121c4d4(&local_88);
    if (local_120 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00ca6a70 to 00ca6b13 has its CatchHandler @ 00ca70e0 */
      plVar6 = (long *)FUN_00ca5e70(param_1,&local_120);
      lVar11 = *plVar6;
      local_88 = (pthread_mutex_t *)0x0;
      uStack_e8 = 3;
      local_f0 = &DAT_0029b1fb;
      uStack_a8 = CONCAT44(uStack_e4,3);
      uStack_80 = uStack_80 & 0xffffffff00000000;
      local_98 = (pthread_mutex_t *)0x0;
      uStack_90 = 0;
      local_b0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
      lVar11 = lVar11 + 0x40;
      uStack_b8 = uStack_80;
      local_c0 = local_88;
      FUN_0117db64(lVar11,&local_c0);
      uStack_d8 = CONCAT44(uStack_8c,uStack_90);
      local_c8 = 0x15;
      local_d0 = "WebRTC::AECM::process";
      local_e0 = local_98;
      FUN_0117d7a0(lVar11,&local_d0,&local_e0);
      FUN_0117dc58(lVar11,&local_f0);
      local_98 = (pthread_mutex_t *)&DAT_0029b1fb;
      uStack_80 = CONCAT44(uStack_80._4_4_,0xe);
      local_88 = (pthread_mutex_t *)0x2ca35b;
      uStack_90 = 3;
                    /* try { // try from 00ca6b34 to 00ca6b47 has its CatchHandler @ 00ca70c0 */
      FUN_008e24ac(plVar6,&local_88,&local_98,&local_64);
    }
    FUN_0109275c(&local_120);
    lVar11 = *(long *)(param_1 + 0x140);
  }
  *(long *)(param_1 + 0x140) = lVar11 + 1;
  FUN_00ca54ec(param_1 + 0x78,param_2,param_3);
  if (param_5 != 0) {
    FUN_00ca54ec(param_1 + 0xd8,param_4,param_5);
  }
  FUN_0132b0e0(&local_120);
  iVar15 = *(int *)(param_1 + 0x80);
                    /* try { // try from 00ca6ba0 to 00ca6ba3 has its CatchHandler @ 00ca70dc */
  pthread_mutex_unlock(local_120);
  iVar2 = iVar15;
  if (*(char *)(param_1 + 0x158) != '\0') {
    FUN_0132b0e0(&local_120,param_1 + 0xfc);
    iVar2 = *(int *)(param_1 + 0xe0);
                    /* try { // try from 00ca6bc0 to 00ca6bc3 has its CatchHandler @ 00ca70c4 */
    pthread_mutex_unlock(local_120);
    if (iVar15 <= iVar2) {
      iVar2 = iVar15;
    }
  }
  while( true ) {
    local_88 = (pthread_mutex_t *)0x0;
                    /* try { // try from 00ca6c10 to 00ca6c1b has its CatchHandler @ 00ca715c */
    FUN_0132b0e0(&local_120,param_1 + 0x3c);
    if (*(int *)(param_1 + 0x20) == 0) {
      ppVar16 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
    }
    else {
      iVar15 = *(int *)(param_1 + 0x20) + -1;
      ppVar16 = *(pthread_mutex_t **)(*(long *)(param_1 + 0x18) + (long)iVar15 * 8);
      *(int *)(param_1 + 0x20) = iVar15;
      local_88 = ppVar16;
    }
                    /* try { // try from 00ca6c44 to 00ca6c47 has its CatchHandler @ 00ca7158 */
    pthread_mutex_unlock(local_120);
    if (ppVar16 == (pthread_mutex_t *)0x0) break;
                    /* try { // try from 00ca6c5c to 00ca6c5f has its CatchHandler @ 00ca7178 */
    uVar5 = WebRtcAecm_BufferFarend
                      (*(undefined8 *)(param_1 + 0x10),ppVar16->__align,
                       (*(long *)((long)ppVar16 + 8) - ppVar16->__align) * 0x80000000 >> 0x20);
    local_130 = "Failed to buffer speaker data";
    local_128 = 0x1d;
    local_120 = (pthread_mutex_t *)0x285362;
    local_118 = 0x1100000003b;
                    /* try { // try from 00ca6c70 to 00ca6c7b has its CatchHandler @ 00ca7154 */
    FUN_00ca6634(uVar5,&local_130,&local_120);
    if (param_8 != (long *)0x0) {
      local_140 = ppVar16->__align;
      local_138 = (undefined4)((ulong)(*(long *)((long)ppVar16 + 8) - local_140) >> 1);
                    /* try { // try from 00ca6c9c to 00ca6ca7 has its CatchHandler @ 00ca7178 */
      (**(code **)(*param_8 + 0x10))(param_8,&local_140);
    }
    local_88 = (pthread_mutex_t *)0x0;
    local_148 = 0;
                    /* try { // try from 00ca6cb4 to 00ca6cbf has its CatchHandler @ 00ca713c */
    local_120 = ppVar16;
    FUN_00ca73e8(param_1 + 0x18,&local_120);
    ppVar16 = local_120;
    if (local_120 != (pthread_mutex_t *)0x0) {
      if ((void *)local_120->__align != (void *)0x0) {
        operator_delete__((void *)local_120->__align);
      }
      operator_delete(ppVar16);
    }
    local_148 = 0xffffffffffffffff;
  }
  pvVar8 = (void *)*param_6;
  lVar11 = (long)*(int *)(param_1 + 0xc) * (long)iVar2;
  if ((int)((ulong)(param_6[1] - (long)pvVar8) >> 1) < (int)lVar11) {
    if ((int)lVar11 == 0) {
      lVar9 = 0;
      pvVar7 = (void *)0x0;
    }
    else {
      pvVar7 = operator_new__(lVar11 * 2);
      lVar9 = lVar11;
    }
    *param_6 = (long)pvVar7;
    param_6[1] = (long)((long)pvVar7 + lVar9 * 2);
    if (pvVar8 != (void *)0x0) {
      operator_delete__(pvVar8);
    }
  }
  if (0 < iVar2) {
    iVar15 = 0;
    do {
      local_88 = (pthread_mutex_t *)0x0;
                    /* try { // try from 00ca6d88 to 00ca6d93 has its CatchHandler @ 00ca7138 */
      FUN_0132b0e0(&local_120,param_1 + 0x9c);
      if (*(int *)(param_1 + 0x80) == 0) {
        ppVar16 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x80) + -1;
        ppVar16 = *(pthread_mutex_t **)(*(long *)(param_1 + 0x78) + (long)iVar4 * 8);
        *(int *)(param_1 + 0x80) = iVar4;
        local_88 = ppVar16;
      }
                    /* try { // try from 00ca6dbc to 00ca6dbf has its CatchHandler @ 00ca7134 */
      pthread_mutex_unlock(local_120);
      local_98 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
      if (*(char *)(param_1 + 0x158) == '\0') {
        uVar5 = *(undefined8 *)(param_1 + 0x10);
        lVar9 = ppVar16->__align;
LAB_00ca6e28:
        lVar10 = 0;
      }
      else {
                    /* try { // try from 00ca6dcc to 00ca6dd7 has its CatchHandler @ 00ca7110 */
        FUN_0132b0e0(&local_120,param_1 + 0xfc);
        if (*(int *)(param_1 + 0xe0) == 0) {
          ppVar13 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
        }
        else {
          iVar4 = *(int *)(param_1 + 0xe0) + -1;
          ppVar13 = *(pthread_mutex_t **)(*(long *)(param_1 + 0xd8) + (long)iVar4 * 8);
          *(int *)(param_1 + 0xe0) = iVar4;
        }
                    /* try { // try from 00ca6e0c to 00ca6e0f has its CatchHandler @ 00ca710c */
        pthread_mutex_unlock(local_120);
        uVar5 = *(undefined8 *)(param_1 + 0x10);
        lVar9 = ppVar16->__align;
        local_98 = ppVar13;
        if (ppVar13 == (pthread_mutex_t *)0x0) goto LAB_00ca6e28;
        lVar10 = ppVar13->__align;
      }
      ppVar13 = local_98;
                    /* try { // try from 00ca6e40 to 00ca6e43 has its CatchHandler @ 00ca7130 */
      uVar5 = WebRtcAecm_Process(uVar5,lVar9,lVar10,
                                 *param_6 + (long)(*(int *)(param_1 + 0xc) * iVar15) * 2,
                                 (long)*(int *)(param_1 + 0xc),local_64);
      local_120 = (pthread_mutex_t *)0x285362;
      local_118 = 0x1320000003b;
      local_158 = "Failed to process microphone data";
      local_150 = 0x21;
                    /* try { // try from 00ca6e60 to 00ca6e6b has its CatchHandler @ 00ca712c */
      FUN_00ca6634(uVar5,&local_158,&local_120);
      if (param_8 != (long *)0x0) {
        local_168 = ppVar16->__align;
        local_160 = (undefined4)((ulong)(*(long *)((long)ppVar16 + 8) - local_168) >> 1);
                    /* try { // try from 00ca6e8c to 00ca6ec3 has its CatchHandler @ 00ca7168 */
        (**(code **)(*param_8 + 0x18))(param_8,&local_168);
        local_170 = *(int *)(param_1 + 0xc);
        local_178 = *param_6 + (long)(local_170 * iVar15) * 2;
        (**(code **)(*param_8 + 0x28))(param_8,&local_178);
      }
      local_88 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
      local_180 = 0;
                    /* try { // try from 00ca6ed0 to 00ca6edb has its CatchHandler @ 00ca7114 */
      local_120 = ppVar16;
      FUN_00ca73e8(param_1 + 0x78,&local_120);
      ppVar16 = local_120;
      if (local_120 != (pthread_mutex_t *)0x0) {
        if ((void *)local_120->__align != (void *)0x0) {
          operator_delete__((void *)local_120->__align);
        }
        operator_delete(ppVar16);
      }
      local_180 = 0xffffffffffffffff;
      if (ppVar13 == (pthread_mutex_t *)0x0) {
        if (param_8 != (long *)0x0) {
          uVar3 = *(uint *)(param_1 + 0xc);
          uVar14 = (ulong)uVar3;
          iVar4 = *(int *)(param_1 + 0x148);
          if (iVar4 < (int)uVar3) {
            uVar1 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
            if ((int)uVar3 < 1) {
              pvVar8 = (void *)0x0;
            }
            else {
                    /* try { // try from 00ca6fb0 to 00ca6fb3 has its CatchHandler @ 00ca7168 */
              pvVar8 = operator_new__((ulong)(uVar1 << 1));
            }
            pvVar7 = *(void **)(param_1 + 0x150);
            *(uint *)(param_1 + 0x148) = uVar1;
            *(void **)(param_1 + 0x150) = pvVar8;
            if (iVar4 != 0) {
              memset(pvVar7,0,(long)iVar4 << 1);
            }
            if (pvVar7 != (void *)0x0) {
              operator_delete__(pvVar7);
            }
            local_1a8 = *(long *)(param_1 + 0x150);
            if (uVar3 != 0) {
              uVar12 = 0;
              if ((0xf < uVar3) && (0xfffffffffffffff7 < uVar14 - 9)) {
                lVar9 = 0;
                uVar12 = uVar14 & 0xfffffff0;
                do {
                  ((undefined8 *)(local_1a8 + lVar9))[1] = 0xfffffffeffff0000;
                  *(undefined8 *)(local_1a8 + lVar9) = 0x1000200010000;
                  lVar9 = lVar9 + 0x20;
                } while ((uVar14 & 0xfffffff0) * 2 != lVar9);
                if (uVar12 == uVar14) goto LAB_00ca705c;
              }
              do {
                *(undefined2 *)(local_1a8 + uVar12 * 2) = (&DAT_002cee60)[uVar12 & 7];
                uVar12 = uVar12 + 1;
              } while (uVar14 != uVar12);
            }
          }
          else {
            local_1a8 = *(long *)(param_1 + 0x150);
          }
LAB_00ca705c:
                    /* try { // try from 00ca706c to 00ca7077 has its CatchHandler @ 00ca7168 */
          local_1a0 = uVar3;
          (**(code **)(*param_8 + 0x20))(param_8,&local_1a8);
          ppVar16 = local_98;
          if (local_98 != (pthread_mutex_t *)0x0) {
            if ((void *)local_98->__align != (void *)0x0) {
              operator_delete__((void *)local_98->__align);
            }
            operator_delete(ppVar16);
          }
        }
      }
      else {
        if (param_8 != (long *)0x0) {
          local_190 = ppVar13->__align;
          local_188 = (undefined4)((ulong)(*(long *)((long)ppVar13 + 8) - local_190) >> 1);
                    /* try { // try from 00ca6f2c to 00ca6f37 has its CatchHandler @ 00ca7168 */
          (**(code **)(*param_8 + 0x20))(param_8,&local_190);
        }
        local_98 = (pthread_mutex_t *)0x0;
        local_198 = 0;
                    /* try { // try from 00ca6f44 to 00ca6f4f has its CatchHandler @ 00ca70f4 */
        local_120 = ppVar13;
        FUN_00ca73e8(param_1 + 0xd8,&local_120);
        ppVar16 = local_120;
        if (local_120 != (pthread_mutex_t *)0x0) {
          if ((void *)local_120->__align != (void *)0x0) {
            operator_delete__((void *)local_120->__align);
          }
          operator_delete(ppVar16);
        }
        local_198 = 0xffffffffffffffff;
      }
      ppVar16 = local_88;
      if (local_88 != (pthread_mutex_t *)0x0) {
        if ((void *)local_88->__align != (void *)0x0) {
          operator_delete__((void *)local_88->__align);
        }
        operator_delete(ppVar16);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar2);
  }
  return lVar11;
}

