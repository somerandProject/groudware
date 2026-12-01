// rea decompile_all
// name: FUN_010db5fc
// address: 0x10db5fc
// body: available
// range: 0x10db5fc-0x10dc2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010db5fc(long param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [8];
  undefined **ppuVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  int extraout_var;
  long *plVar15;
  undefined4 uVar16;
  int iVar17;
  long lVar18;
  undefined **ppuVar19;
  long lVar20;
  int *piVar21;
  long lVar22;
  undefined8 *puVar23;
  long *plVar24;
  long *plVar25;
  undefined8 local_1c0;
  undefined *local_1b0;
  undefined4 local_1a8;
  undefined *local_1a0;
  undefined4 local_198;
  uint local_18c;
  long local_188;
  undefined8 local_180;
  void *local_178;
  undefined8 local_170;
  byte local_168 [4];
  byte local_164 [4];
  undefined1 *local_160;
  undefined8 local_158;
  undefined **local_150;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 local_13c;
  undefined **local_138;
  undefined1 auStack_130 [8];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined **local_100;
  undefined1 auStack_f8 [8];
  undefined8 local_f0;
  undefined6 uStack_e8;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  undefined6 uStack_e0;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined ***pppuStack_d8;
  undefined1 local_d0 [8];
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined **local_b0;
  ulong uStack_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined **local_90;
  ulong uStack_88;
  undefined **local_80;
  undefined1 auStack_78 [5];
  uint3 uStack_73;
  
  plVar25 = (long *)(param_1 + 0x10);
  if ((*plVar25 == 0) && (*(char *)(*(long *)(param_1 + 0x88) + 0x420) != '\0')) {
    plVar24 = *(long **)(*(long *)(param_1 + 0x88) + 0x10);
    local_110 = (long)&uStack_108 + 4;
    local_128 = 0;
    local_138 = (undefined **)(auStack_130 + 4);
    uStack_114 = 0;
    uStack_108 = 0;
    uStack_11c = 0;
    uStack_11a = 0;
    uStack_118 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    auStack_130 = (undefined1  [8])0x0;
    local_100 = (undefined **)((ulong)&local_100 | 0xc);
    uStack_e8 = 0;
    uStack_e2 = 0;
    uStack_e1 = 0;
    local_f0 = 0;
    pppuStack_d8 = (undefined ***)0x0;
    uStack_e0 = 0;
    uStack_da = 0;
    uStack_d9 = 0;
    uStack_c8 = 0;
    local_d0 = (undefined1  [8])0x0;
    auStack_f8 = (undefined1  [8])0x0;
    FUN_0121c688(&local_100,&local_138);
    uStack_e8 = CONCAT24(uStack_11c,uStack_120);
    local_f0 = CONCAT44(uStack_124,local_128);
    pppuStack_d8 = (undefined ***)(local_d0 + 4);
    local_d0 = (undefined1  [8])((ulong)local_d0 & 0xffffff0000000000);
    uStack_e2 = (undefined1)uStack_11a;
    uStack_e1 = (undefined1)((ushort)uStack_11a >> 8);
    uStack_e0 = (undefined6)(CONCAT26(uStack_114,CONCAT42(uStack_118,uStack_11a)) >> 0x10);
    FUN_0121c688(&pppuStack_d8,&local_110);
    local_160 = (undefined1 *)((long)&local_158 + 4);
    local_158 = 0;
    local_150 = (undefined **)0x1;
    local_80 = (undefined **)(auStack_78 + 4);
    uStack_148 = uStack_148 & 0xffffff00;
    local_13c = 0;
    uStack_144 = 2;
    uStack_140 = 0x800;
    _auStack_78 = (ulong)uStack_73 << 0x28;
    FUN_0121c688(&local_80,&local_160);
                    /* try { // try from 010db860 to 010db877 has its CatchHandler @ 010dc320 */
    (**(code **)(*plVar24 + 0x28))(&local_90,plVar24,&local_100,&local_150,&local_80);
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_160);
    if (uStack_c8._7_1_ == '\0') {
      FUN_0121c4d4(&pppuStack_d8);
      FUN_0121c4d4(&local_100);
      uStack_c8 = CONCAT17(1,(undefined7)uStack_c8);
    }
    FUN_0121c4d4(&local_110);
    FUN_0121c4d4(&local_138);
    if (local_90 != (undefined **)0x0) {
      pppuStack_d8 = &local_100;
      local_f0 = 0;
      uStack_e8 = 0;
      uStack_e2 = 0;
      uStack_e1 = 0;
      uStack_e0 = 0;
      uStack_da = 0;
      local_100 = &PTR_LAB_013f39e0;
                    /* try { // try from 010db8e0 to 010db8f7 has its CatchHandler @ 010dc2f4 */
      auStack_f8 = (undefined1  [8])param_1;
      FUN_01101de0(&local_138,&local_90,&LAB_010b87fc,param_1 + 0x70,&local_100);
      if (pppuStack_d8 != (undefined ***)0x0) {
                    /* try { // try from 010db908 to 010db90f has its CatchHandler @ 010dc2ec */
        (*(code *)(*pppuStack_d8)[3])(pppuStack_d8,&local_100);
      }
      auVar5 = auStack_130;
      ppuVar19 = local_138;
      if (auStack_130 != (undefined1  [8])0x0) {
        plVar24 = (long *)((long)auStack_130 + 8);
        FUN_013a0a00(1,plVar24);
        iVar9 = FUN_013a0a00(0xffffffff,plVar24);
        if (iVar9 == 1) {
                    /* try { // try from 010db944 to 010db94b has its CatchHandler @ 010dc2d8 */
          (**(code **)(*(long *)auVar5 + 0x10))(auVar5);
          iVar9 = FUN_013a0a00(0xffffffff,(long)auVar5 + 0xc);
          if (iVar9 == 1) {
            (**(code **)(*(long *)auVar5 + 8))(auVar5);
          }
        }
      }
      ppuVar6 = local_90;
      if (ppuVar19 != (undefined **)0x0) {
        local_90 = (undefined **)0x0;
        ppuVar19 = (undefined **)*plVar25;
        *plVar25 = (long)ppuVar6;
        if ((ppuVar19 != ppuVar6) && (ppuVar19 != (undefined **)0x0)) {
          (**(code **)(*ppuVar19 + 8))();
        }
                    /* try { // try from 010db9a0 to 010db9a7 has its CatchHandler @ 010dc2dc */
        FUN_010b5e4c(param_1 + 0x18,&local_138);
      }
      FUN_010b5208(&local_138);
      if (local_90 != (undefined **)0x0) {
        (**(code **)(*local_90 + 8))();
      }
    }
  }
  local_164[0] = 0;
  local_100 = (undefined **)(auStack_f8 + 4);
  local_168[0] = 0;
  auStack_f8 = (undefined1  [8])0x0;
                    /* try { // try from 010db640 to 010db66b has its CatchHandler @ 010dc39c */
  uVar11 = FUN_0108f990(0);
  FUN_01092b54(&local_138,"/builds/master/acrobits/ali/src/ali_net_dns_transport2.cpp",0x19b0000003a
               ,&local_100,0,uVar11);
  FUN_0121c4d4(&local_100);
  ppuVar19 = local_138;
  local_188 = (long)&local_180 + 4;
  local_178 = (void *)((long)&local_170 + 4);
  local_170 = 0;
  local_180 = 0;
  if (local_138 != (undefined **)0x0) {
    local_c0 = &DAT_0029b1fb;
    local_100 = (undefined **)0x0;
    auStack_f8 = (undefined1  [8])((ulong)auStack_f8 & 0xffffffff00000000);
    uStack_b8 = 3;
    _auStack_78 = CONCAT44(uStack_b4,3);
    local_150 = (undefined **)0x0;
    uStack_148 = 0;
    local_80 = (undefined **)&DAT_0029b1fb;
                    /* try { // try from 010db6cc to 010db72f has its CatchHandler @ 010dc3b0 */
    FUN_0117da1c(&local_100,&local_150,&local_c0,&local_80);
    ppuVar19 = ppuVar19 + 8;
    uStack_88 = (ulong)auStack_f8;
    local_90 = local_100;
    FUN_0117db64(ppuVar19,&local_90);
    uStack_a8 = CONCAT44(uStack_144,uStack_148);
    uStack_98 = CONCAT44(uStack_98._4_4_,0x2b);
    local_a0 = (undefined **)0x26e799;
    local_b0 = local_150;
    FUN_0117d7a0(ppuVar19,&local_a0,&local_b0);
    FUN_0117dc58(ppuVar19,&local_c0);
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    local_1c0 = 0;
  }
  else {
    plVar24 = *(long **)(param_1 + 0x28);
    plVar15 = plVar24 + *(int *)(param_1 + 0x30);
    local_1c0 = 0;
    do {
      lVar22 = *plVar24;
      iVar9 = *(int *)(lVar22 + 0x40);
      if (iVar9 != 0) {
        iVar17 = iVar9 + -1;
        lVar18 = (long)iVar9 * 0x20 + -0x18;
        do {
          lVar20 = *(long *)(lVar22 + 0x38);
                    /* try { // try from 010dba6c to 010dba8f has its CatchHandler @ 010dc3e0 */
          lVar12 = FUN_01236a90();
          lVar12 = lVar12 - *(long *)(lVar20 + lVar18);
          lVar20 = lVar12 / 1000000000;
          iVar9 = FUN_0121ffbc(lVar20 * 1000 +
                               (long)(((int)lVar12 + (int)lVar20 * -1000000000) / 1000000));
          if (9999 < iVar9) {
                    /* try { // try from 010dba98 to 010dbaa3 has its CatchHandler @ 010dc3d8 */
            FUN_010dc4d0(lVar22,iVar17);
          }
          lVar18 = lVar18 + -0x20;
          iVar17 = iVar17 + -1;
        } while (iVar17 != -1);
      }
      if (*plVar25 != 0) {
        if (((*(char *)(lVar22 + 0x13) != '\0') && ((local_164[0] & 1) == 0)) &&
           (((((*(short *)(lVar22 + 0x14) == 0 &&
               ((((*(short *)(lVar22 + 0x16) == 0 && (*(short *)(lVar22 + 0x18) == 0)) &&
                 (*(short *)(lVar22 + 0x1a) == 0)) &&
                ((*(short *)(lVar22 + 0x1c) == 0 && (*(short *)(lVar22 + 0x1e) == 0)))))) &&
              (*(short *)(lVar22 + 0x20) == 0)) && (*(short *)(lVar22 + 0x22) == 0)) ||
            ((local_168[0] & 1) == 0)))) {
          iVar9 = *(int *)(lVar22 + 0x48);
          if (*(int *)(lVar22 + 0x40) <= iVar9) {
            if (iVar9 != 0) {
              iVar17 = iVar9;
              while( true ) {
                iVar17 = iVar17 + -1;
                iVar3 = *(int *)(lVar22 + 0x4c);
                lVar18 = *(long *)(lVar22 + 0x38);
                iVar4 = 0;
                if (iVar9 != 0) {
                  iVar4 = (iVar3 + 1) / iVar9;
                }
                *(int *)(lVar22 + 0x4c) = (iVar3 + 1) - iVar4 * iVar9;
                    /* try { // try from 010dbc1c to 010dbc43 has its CatchHandler @ 010dc3d4 */
                lVar13 = FUN_01236a90();
                lVar20 = lVar18 + (long)iVar3 * 0x20;
                lVar13 = lVar13 - *(long *)(lVar20 + 8);
                lVar12 = lVar13 / 1000000000;
                iVar9 = FUN_0121ffbc(lVar12 * 1000 +
                                     (long)(((int)lVar13 + (int)lVar12 * -1000000000) / 1000000));
                piVar21 = (int *)(lVar20 + 0x18);
                iVar9 = iVar9 / 500;
                if (*piVar21 <= iVar9) {
                  puVar23 = (undefined8 *)(lVar18 + (long)iVar3 * 0x20);
                  goto LAB_010dbc80;
                }
                if (iVar17 == 0) break;
                iVar9 = *(int *)(lVar22 + 0x48);
              }
            }
            goto LAB_010dba2c;
          }
          puVar23 = (undefined8 *)(*(long *)(lVar22 + 0x38) + (long)iVar9 * 0x20);
          *(int *)(lVar22 + 0x48) = iVar9 + 1;
          piVar21 = (int *)(puVar23 + 3);
          iVar9 = *piVar21;
LAB_010dbc80:
          *piVar21 = iVar9 + 1;
          if (local_138 != (undefined **)0x0) {
            lVar18 = *(long *)*puVar23;
            local_18c = ((**(ushort **)(lVar18 + 0x18) & 0xff00) << 8 |
                        (uint)**(ushort **)(lVar18 + 0x18) << 0x18) >> 0x10;
            if ((int)local_170 != 0) {
              local_1a0 = &DAT_002ad897;
              local_198 = 1;
                    /* try { // try from 010dbcc8 to 010dbcd3 has its CatchHandler @ 010dc354 */
              FUN_0121d03c(&local_178,&local_1a0);
              lVar18 = *(long *)*puVar23;
            }
            uVar2 = *(uint *)(lVar22 + 0x40);
                    /* try { // try from 010dbce4 to 010dbddb has its CatchHandler @ 010dc3d0 */
            FUN_010bc52c(&local_c0,lVar18 + 0x10);
            lVar18 = *(long *)*puVar23;
            local_100 = (undefined **)0x0;
            auStack_f8 = (undefined1  [8])((ulong)auStack_f8 & 0xffffffff00000000);
            local_150 = (undefined **)0x0;
            local_b0 = (undefined **)0x2a0e69;
            uStack_148 = 0;
            uStack_a8 = CONCAT44(uStack_a8._4_4_,0x2e);
            _auStack_78 = uStack_a8;
            local_80 = (undefined **)0x2a0e69;
            FUN_0117da1c(&local_100,&local_150,&local_b0,&local_80);
            uStack_88 = (ulong)auStack_f8;
            local_90 = local_100;
            FUN_0117db64(&local_178,&local_90);
            FUN_010a4efc(lVar22,&local_178);
            local_150 = (undefined **)0x0;
            uStack_148 = 0;
            local_80 = (undefined **)0x0;
            _auStack_78 = _auStack_78 & 0xffffffff00000000;
            uStack_88 = uStack_a8;
            local_90 = local_b0;
            FUN_0117da1c(&local_150,&local_80,&local_b0,&local_90);
            uStack_98 = CONCAT44(uStack_144,uStack_148);
            local_a0 = local_150;
            FUN_0117db64(&local_178,&local_a0);
            uVar10 = -uVar2;
            if (-1 < (int)uVar2) {
              uVar10 = uVar2;
            }
            auStack_f8 = (undefined1  [8])_auStack_78;
            local_100 = local_80;
            FUN_0117e344(&local_178,uVar10,uVar2 >> 0x1f,4,&local_100);
            FUN_010df7ec(&local_178,&local_b0,&local_18c,&local_c0,lVar18 + 8);
            FUN_0117dc58(&local_178,&local_b0);
          }
          ppuVar19 = *(undefined ***)(*(long *)*puVar23 + 0x18);
          auStack_f8 = (undefined1  [8])0x0;
          local_100 = (undefined **)0x0;
          uStack_e8 = 0;
          uStack_e2 = 0;
          uStack_e1 = 0;
          local_f0 = 0;
          uVar10 = *(uint *)(*(long *)*puVar23 + 0x20);
          pppuStack_d8 = (undefined ***)0x0;
          uStack_e0 = 0;
          uStack_da = 0;
          uStack_d9 = 0;
          uStack_c8 = 0;
          local_d0 = (undefined1  [8])0x0;
                    /* try { // try from 010dbdf8 to 010dbe0b has its CatchHandler @ 010dc398 */
          FUN_0121c350(&local_100,lVar22,0,0x7fffffff);
          uVar11 = *(undefined8 *)(lVar22 + 0x18);
          local_f0 = *(undefined8 *)(lVar22 + 0x10);
          uStack_e0 = (undefined6)((ulong)*(undefined8 *)(lVar22 + 0x1e) >> 0x10);
          uStack_e8 = (undefined6)uVar11;
          uStack_e2 = (undefined1)((ulong)uVar11 >> 0x30);
          uStack_e1 = (undefined1)((ulong)uVar11 >> 0x38);
                    /* try { // try from 010dbe24 to 010dbe33 has its CatchHandler @ 010dc388 */
          FUN_0121c350(&pppuStack_d8,lVar22 + 0x28,0,0x7fffffff);
          plVar14 = (long *)*plVar25;
          if (plVar14 == (long *)0x0) {
            iVar9 = 1;
          }
          else {
                    /* try { // try from 010dbe4c to 010dbe57 has its CatchHandler @ 010dc36c */
            local_150 = ppuVar19;
            uStack_148 = uVar10;
            (**(code **)(*plVar14 + 0x20))(plVar14,&local_150,&local_100);
            iVar9 = extraout_var;
          }
          if (uStack_c8._7_1_ == '\0') {
            FUN_0121c4d4(&pppuStack_d8);
            FUN_0121c4d4(&local_100);
          }
          if (iVar9 != 0) {
            local_1c0._4_4_ = local_1c0._4_4_ + 1;
          }
          local_1c0 = CONCAT44(local_1c0._4_4_,(int)local_1c0 + 1);
          if (iVar9 == 4) {
            pbVar1 = local_168;
            if (*(int *)(lVar22 + 0x10) != 0) {
              pbVar1 = local_164;
            }
            *pbVar1 = 1;
          }
          else if (iVar9 != 5) goto LAB_010dba2c;
        }
        iVar9 = *(int *)(lVar22 + 0x40);
        if (iVar9 != 0) {
          if (local_138 != (undefined **)0x0) {
            if ((int)local_180 != 0) {
              local_1b0 = &DAT_002ad897;
              local_1a8 = 1;
                    /* try { // try from 010dbb8c to 010dbb97 has its CatchHandler @ 010dc3c8 */
              FUN_0121d03c(&local_188,&local_1b0);
            }
                    /* try { // try from 010dbb98 to 010dbba3 has its CatchHandler @ 010dc3cc */
            FUN_010a4efc(lVar22,&local_188);
            iVar9 = *(int *)(lVar22 + 0x40);
          }
          while (iVar9 = iVar9 + -1, iVar9 != -1) {
                    /* try { // try from 010dbbb8 to 010dbbbf has its CatchHandler @ 010dc3dc */
            FUN_010dc4d0(lVar22);
          }
        }
      }
LAB_010dba2c:
      plVar24 = plVar24 + 1;
    } while (plVar24 != plVar15);
  }
  if (local_138 != (undefined **)0x0) {
    if ((int)local_170 == 0) {
      if ((int)local_180 == 0) {
        local_110._0_2_ = CONCAT11(1,(undefined1)local_110);
        goto LAB_010dbf10;
      }
    }
    else {
      local_150 = (undefined **)&DAT_0029b1fb;
      auStack_f8._0_4_ = 0xc;
      local_100 = (undefined **)0x289840;
      uStack_148 = 3;
                    /* try { // try from 010dba08 to 010dba1b has its CatchHandler @ 010dc350 */
      FUN_008ad3f0(&local_138,&local_100,&local_150,&local_178);
      if ((int)local_180 == 0) goto LAB_010dbf10;
    }
    local_150 = (undefined **)&DAT_0029b1fb;
    auStack_f8._0_4_ = 0x17;
    local_100 = (undefined **)0x286038;
    uStack_148 = 3;
                    /* try { // try from 010dbefc to 010dbf0f has its CatchHandler @ 010dc34c */
    FUN_008ad3f0(&local_138,&local_100,&local_150,&local_188);
  }
LAB_010dbf10:
  FUN_0121c4d4(&local_188);
  FUN_0121c4d4(&local_178);
  FUN_0109275c(&local_138);
  FUN_010dc604(param_1);
  if (*(int *)(param_1 + 0x50) != 0) {
    plVar24 = *(long **)(param_1 + 0x48);
    lVar22 = (long)*(int *)(param_1 + 0x50) << 3;
    do {
      plVar15 = (long *)*plVar24;
      if ((*plVar15 != 0) && ((int)plVar15[7] == 0)) {
        local_100 = (undefined **)0x0;
        auStack_f8 = (undefined1  [8])0x0;
        FUN_010dd330(param_1,plVar15,&local_100);
      }
      plVar24 = plVar24 + 1;
      lVar22 = lVar22 + -8;
    } while (lVar22 != 0);
  }
  bVar7 = (int)local_1c0 != 0;
  bVar8 = (int)local_1c0 == local_1c0._4_4_;
  if (((long *)*plVar25 != (long *)0x0) &&
     ((bVar7 && bVar8 ||
      (uVar10 = (**(code **)(*(long *)*plVar25 + 0x10))(), (uVar10 >> 6 & 1) != 0)))) {
    local_138 = (undefined **)(auStack_130 + 4);
    auStack_130._0_4_ = 0;
    auStack_130._4_4_ = 0;
                    /* try { // try from 010dbfb8 to 010dbfe3 has its CatchHandler @ 010dc37c */
    uVar11 = FUN_0108f990(0);
    FUN_01092b54(&local_100,"/builds/master/acrobits/ali/src/ali_net_dns_transport2.cpp",
                 0x2540000003a,&local_138,0,uVar11);
    FUN_0121c4d4(&local_138);
    if (local_100 != (undefined **)0x0) {
      local_178 = (void *)0x0;
      local_170 = 0;
                    /* try { // try from 010dbff8 to 010dc11b has its CatchHandler @ 010dc3b4 */
      FUN_011022d8(plVar25,&local_178);
      ppuVar19 = local_100;
      local_c0 = &DAT_0029b1fb;
      local_138 = (undefined **)0x0;
      auStack_130 = (undefined1  [8])((ulong)(uint)auStack_130._4_4_ << 0x20);
      uStack_b8 = 3;
      _auStack_78 = CONCAT44(uStack_b4,3);
      local_150 = (undefined **)0x0;
      uStack_148 = 0;
      local_80 = (undefined **)&DAT_0029b1fb;
      FUN_0117da1c(&local_138,&local_150,&local_c0,&local_80);
      ppuVar19 = ppuVar19 + 8;
      uStack_88 = (ulong)auStack_130;
      local_90 = local_138;
      FUN_0117db64(ppuVar19,&local_90);
      uStack_a8 = CONCAT44(uStack_144,uStack_148);
      uStack_98._0_4_ = 0x2b;
      local_a0 = (undefined **)0x26e799;
      local_b0 = local_150;
      FUN_0117d7a0(ppuVar19,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar19,&local_c0);
      ppuVar19 = local_100;
      local_c0 = &DAT_0029b1fb;
      local_138 = (undefined **)0x0;
      auStack_130 = (undefined1  [8])((ulong)auStack_130 & 0xffffffff00000000);
      uStack_b8 = 3;
      auStack_78._0_4_ = 3;
      unique0x1000088a = uStack_b4;
      local_150 = (undefined **)0x0;
      uStack_148 = 0;
      local_80 = (undefined **)&DAT_0029b1fb;
      FUN_0117da1c(&local_138,&local_150,&local_c0,&local_80);
      ppuVar19 = ppuVar19 + 8;
      uStack_88 = (ulong)auStack_130;
      local_90 = local_138;
      FUN_0117db64(ppuVar19,&local_90);
      uStack_a8 = CONCAT44(uStack_144,uStack_148);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x2a);
      local_a0 = (undefined **)0x2cb022;
      local_b0 = local_150;
      FUN_0117d7a0(ppuVar19,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar19,&local_c0);
      local_150 = (undefined **)&DAT_0029b1fb;
      local_80 = (undefined **)&DAT_00275f42;
      if (!bVar7 || !bVar8) {
        local_80 = (undefined **)&DAT_0027c07d;
      }
      uVar16 = 2;
      if (bVar7 && bVar8) {
        uVar16 = 3;
      }
      _auStack_78 = CONCAT44(stack0xffffffffffffff8c,uVar16);
      auStack_130._0_4_ = 0x11;
      local_138 = (undefined **)0x2cb04d;
      uStack_148 = 3;
                    /* try { // try from 010dc164 to 010dc177 has its CatchHandler @ 010dc348 */
      FUN_008e22fc(&local_100,&local_138,&local_150,&local_80);
      if ((int)local_170 != 0) {
        local_150 = (undefined **)&DAT_0029b1fb;
        auStack_130._0_4_ = 0xc;
        local_138 = (undefined **)0x297a9d;
        uStack_148 = 3;
                    /* try { // try from 010dc1a0 to 010dc1b3 has its CatchHandler @ 010dc31c */
        FUN_00cb9ce0(&local_100,&local_138,&local_150,&local_178);
        if ((int)local_170 != 0) {
          iVar9 = (int)local_170 + -1;
          local_170 = CONCAT44(local_170._4_4_,iVar9);
          FUN_0121c4d4((long)local_178 + (long)iVar9 * 0x30 + 0x20);
          for (; iVar9 != 0; iVar9 = iVar9 + -1) {
            lVar22 = (long)(int)local_170;
            local_170._4_4_ = (int)((ulong)local_170 >> 0x20);
            local_170 = CONCAT44(local_170._4_4_,(int)(lVar22 + -1));
            FUN_0121c4d4((long)local_178 + (lVar22 + -1) * 0x30 + 0x20);
          }
        }
      }
      if (local_170._4_4_ != 0) {
        memset(local_178,0,(long)local_170._4_4_ * 0x30);
      }
      if (local_178 != (void *)0x0) {
        operator_delete__(local_178);
      }
    }
    FUN_0109275c(&local_100);
    local_100 = (undefined **)0x0;
    auStack_f8 = (undefined1  [8])0x0;
                    /* try { // try from 010dc23c to 010dc243 has its CatchHandler @ 010dc358 */
    FUN_010b8720(param_1 + 0x18,&local_100);
    auVar5 = auStack_f8;
    if ((auStack_f8 != (undefined1  [8])0x0) &&
       (iVar9 = FUN_013a0a00(0xffffffff,(long *)((long)auStack_f8 + 8)), iVar9 == 1)) {
                    /* try { // try from 010dc268 to 010dc26f has its CatchHandler @ 010dc2f0 */
      (**(code **)(*(long *)auVar5 + 0x10))(auVar5);
      iVar9 = FUN_013a0a00(0xffffffff,(long)auVar5 + 0xc);
      if (iVar9 == 1) {
        (**(code **)(*(long *)auVar5 + 8))(auVar5);
      }
    }
    plVar24 = (long *)*plVar25;
    *plVar25 = 0;
    if (plVar24 != (long *)0x0) {
      (**(code **)(*plVar24 + 8))();
    }
  }
  return;
}

