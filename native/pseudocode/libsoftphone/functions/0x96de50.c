// rea decompile_all
// name: FUN_0096de50
// address: 0x96de50
// body: available
// range: 0x96de50-0x96e42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096de50(long *param_1,undefined8 *param_2)

{
  ulong *puVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  undefined8 local_1c0;
  void *local_1b8;
  int local_1b0;
  undefined3 uStack_1ac;
  undefined1 local_1a9;
  undefined4 local_1a8;
  undefined7 local_1a4;
  undefined1 uStack_19d;
  undefined7 uStack_19c;
  undefined1 local_195;
  undefined7 uStack_194;
  undefined1 local_18d;
  undefined7 uStack_18c;
  undefined1 local_185;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined4 local_170 [2];
  void *local_168;
  undefined8 local_160;
  char *local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined4 local_140;
  undefined3 uStack_13c;
  undefined1 local_139;
  undefined7 local_138;
  undefined1 uStack_131;
  undefined7 uStack_130;
  undefined1 local_129;
  undefined7 local_128;
  undefined1 uStack_121;
  undefined7 uStack_120;
  undefined1 local_119;
  undefined7 local_118;
  undefined1 uStack_111;
  undefined7 uStack_110;
  undefined1 local_109;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined7 uStack_f0;
  undefined1 local_e9;
  undefined7 uStack_e8;
  undefined1 local_e1;
  undefined4 local_e0;
  undefined7 uStack_dc;
  undefined1 local_d5;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  
  local_60 = (void *)0x0;
  local_58 = 0;
  local_70 = (void *)0x0;
  local_68 = 0;
  if (*(int *)(param_2 + 1) != 0) {
    puVar12 = (ulong *)*param_2;
    puVar1 = puVar12 + *(int *)(param_2 + 1);
    do {
      uVar7 = 0;
      local_158 = (char *)*puVar12;
      if (0 < (int)DAT_0145a330) {
        uVar10 = DAT_0145a330;
        do {
          uVar4 = uVar10 >> 1;
          uVar6 = (uint)uVar7;
          uVar8 = uVar4 + uVar6;
          bVar5 = *(char **)(DAT_0145a328 +
                            (-(ulong)(uVar8 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar8 << 4)) <
                  local_158;
          if (bVar5) {
            uVar6 = uVar8 + 1;
          }
          uVar7 = (ulong)uVar6;
          uVar10 = uVar10 + ~uVar4;
          if (!bVar5) {
            uVar10 = uVar4;
          }
        } while (0 < (int)uVar10);
      }
      if (((uint)uVar7 == DAT_0145a330) ||
         (*(char **)(DAT_0145a328 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) !=
          local_158)) {
        if ((int)(uint)local_68 < 1) {
          uVar10 = 0;
          if ((uint)local_68 != 0) goto LAB_0096dfb0;
        }
        else {
          uVar10 = 0;
          uVar8 = (uint)local_68;
          do {
            uVar6 = uVar8 >> 1;
            if (*(char **)((long)local_70 + (long)(int)(uVar6 + uVar10) * 8) < local_158) {
              uVar10 = uVar6 + uVar10 + 1;
              uVar6 = uVar8 + ~uVar6;
            }
            uVar8 = uVar6;
          } while (0 < (int)uVar6);
          if (uVar10 != (uint)local_68) {
LAB_0096dfb0:
            if (*(char **)((long)local_70 + (long)(int)uVar10 * 8) == local_158) goto LAB_0096deac;
          }
        }
        if ((int)(uint)local_68 < (int)local_68._4_4_) {
                    /* try { // try from 0096de9c to 0096deab has its CatchHandler @ 0096e48c */
          FUN_006b1b58(&local_70,uVar10,0,local_158,1);
        }
        else {
                    /* try { // try from 0096dfcc to 0096dfdb has its CatchHandler @ 0096e48c */
          FUN_006b1ea4(&local_70,uVar10,0,local_158,1);
        }
      }
      else {
        local_1b8 = *(void **)(DAT_0145a328 + (long)(int)(uint)uVar7 * 0x10 + 8);
        if (local_1b8 != (void *)0x0) {
          *(int *)((long)local_1b8 + 0xa4) = *(int *)((long)local_1b8 + 0xa4) + 1;
        }
                    /* try { // try from 0096df3c to 0096df4b has its CatchHandler @ 0096e448 */
        FUN_009728e0(&local_60,&local_158,&local_1b8);
        FUN_0068c7fc(&local_1b8);
      }
LAB_0096deac:
      puVar12 = puVar12 + 1;
    } while (puVar12 != puVar1);
    if ((uint)local_68 != 0) {
      local_158 = (char *)0x0;
      local_150 = 0;
      uStack_14c = 0;
      uStack_148 = 0;
      local_e0 = 0;
      uStack_dc = 0x10001000000;
      local_90 = local_84;
      local_141 = 1;
      local_80 = local_74;
      local_140 = 0;
      uStack_13c = 0;
      local_139 = 1;
      local_138 = 0;
      uStack_131 = 0;
      uStack_130 = 0;
      local_129 = 1;
      local_128 = 0;
      uStack_121 = 0;
      uStack_120 = 0;
      local_119 = 1;
      local_118 = 0;
      uStack_111 = 0;
      uStack_110 = 0;
      local_109 = 1;
      uStack_e8 = 0;
      uStack_100 = 0;
      local_108 = 0;
      uStack_f0 = 0;
      local_e9 = 0;
      uStack_f8 = 0;
      local_e1 = 1;
      local_d5 = 1;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      local_b0 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      local_88 = 0;
      local_84[0] = 0;
      local_78 = 0;
      local_74[0] = 0;
      local_1b8 = local_70;
      local_1b0 = (uint)local_68;
                    /* try { // try from 0096e090 to 0096e097 has its CatchHandler @ 0096e440 */
      FUN_00972e94(&local_108,&local_1b8);
      local_170[0] = 0;
      local_168 = (void *)0x0;
      local_160 = 0;
      local_1b8 = (void *)0x100000000000000;
      local_1b0 = 0;
      uStack_1ac = 0;
      local_1a9 = 1;
      local_1a8 = 1;
      local_1a4 = 0;
      uStack_19d = 0;
      uStack_19c = 0;
      local_195 = 1;
      uStack_18c = 0;
      uStack_194 = 0;
      local_18d = 0;
      local_185 = 1;
      local_180 = 0;
      uStack_178 = 0;
                    /* try { // try from 0096e0f0 to 0096e103 has its CatchHandler @ 0096e430 */
      (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
                (*(long **)(DAT_014693a0 + 0x6c0),local_170,&local_158,&local_1b8);
      FUN_0068c7fc(&uStack_178);
      FUN_0068c7fc(&local_180);
      if (0 < (int)local_160) {
        lVar11 = 0;
        lVar13 = 0;
        do {
          local_1b8 = *(void **)((long)local_168 + lVar11);
          if (local_1b8 != (void *)0x0) {
            *(int *)((long)local_1b8 + 0xa4) = *(int *)((long)local_1b8 + 0xa4) + 1;
          }
          local_1c0 = *(undefined8 *)((long)local_1b8 + 0x20);
                    /* try { // try from 0096e14c to 0096e15b has its CatchHandler @ 0096e468 */
          FUN_00972fd0(&local_60,&local_1c0,&local_1b8);
          FUN_0068c7fc(&local_1b8);
          lVar13 = lVar13 + 1;
          lVar11 = lVar11 + 0x10;
        } while (lVar13 < (int)local_160);
      }
      if ((int)local_160 != 0) {
        uVar7 = (long)(int)local_160 - 1;
        uVar10 = (uint)uVar7;
        local_160 = CONCAT44(local_160._4_4_,uVar10);
        FUN_0068c7fc((void *)((long)local_168 + uVar7 * 0x10));
        while (uVar10 != 0) {
          lVar13 = (long)(int)local_160;
          local_160._4_4_ = (int)((ulong)local_160 >> 0x20);
          local_160 = CONCAT44(local_160._4_4_,(int)(lVar13 + -1));
          FUN_0068c7fc((void *)((long)local_168 + (lVar13 + -1) * 0x10));
          uVar10 = (int)uVar7 - 1;
          uVar7 = (ulong)uVar10;
        }
      }
      if (local_160._4_4_ != 0) {
        memset(local_168,0,(long)local_160._4_4_ << 4);
      }
      if (local_168 != (void *)0x0) {
        operator_delete__(local_168);
      }
      FUN_006b0e70(&local_158);
    }
  }
  iVar3 = *(int *)(param_2 + 1);
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar3 != 0) {
    puVar12 = (ulong *)*param_2;
    puVar1 = puVar12 + iVar3;
    do {
      uVar7 = *puVar12;
      if ((int)(uint)local_58 < 1) {
        uVar9 = 0;
        if ((uint)local_58 != 0) goto LAB_0096e290;
      }
      else {
        uVar9 = 0;
        uVar10 = (uint)local_58;
        do {
          uVar4 = uVar10 >> 1;
          uVar6 = (uint)uVar9;
          uVar8 = uVar4 + uVar6;
          bVar5 = *(ulong *)((long)local_60 +
                            (-(ulong)(uVar8 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar8 << 4)) <
                  uVar7;
          if (bVar5) {
            uVar6 = uVar8 + 1;
          }
          uVar9 = (ulong)uVar6;
          uVar10 = uVar10 + ~uVar4;
          if (!bVar5) {
            uVar10 = uVar4;
          }
        } while (0 < (int)uVar10);
        if (uVar6 != (uint)local_58) {
LAB_0096e290:
          if (*(ulong *)((long)local_60 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4)) ==
              uVar7) {
            if ((int)(uint)local_58 < 1) {
              uVar9 = 0;
              if ((uint)local_58 != 0) goto LAB_0096e2f8;
LAB_0096e310:
              uVar9 = local_58 & 0xffffffff;
              uVar10 = (uint)local_58;
            }
            else {
              uVar9 = 0;
              uVar10 = (uint)local_58;
              do {
                uVar4 = uVar10 >> 1;
                uVar6 = (uint)uVar9;
                uVar8 = uVar4 + uVar6;
                bVar5 = *(ulong *)((long)local_60 +
                                  (-(ulong)(uVar8 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar8 << 4)
                                  ) < uVar7;
                if (bVar5) {
                  uVar6 = uVar8 + 1;
                }
                uVar9 = (ulong)uVar6;
                uVar10 = uVar10 + ~uVar4;
                if (!bVar5) {
                  uVar10 = uVar4;
                }
              } while (0 < (int)uVar10);
              if (uVar6 == (uint)local_58) goto LAB_0096e310;
LAB_0096e2f8:
              if (*(ulong *)((long)local_60 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4))
                  != uVar7) goto LAB_0096e310;
              uVar10 = (uint)uVar9;
            }
            bVar5 = (uint)uVar9 == (uint)local_58;
            plVar2 = (long *)0x0;
            if (!bVar5) {
              plVar2 = (long *)((long)local_60 + (long)(int)uVar10 * 0x10 + 8);
            }
            local_158 = "this->find(key)";
            local_150 = 0xf;
            FUN_0107f7f8(bVar5,&local_158,"/builds/master/acrobits/ali/src/ali_array_map.h",
                         0x2560000002f);
            iVar3 = (int)param_1[1];
            if (iVar3 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0096e210 to 0096e347 has its CatchHandler @ 0096e458 */
              FUN_00973108(param_1,(long)iVar3,0,plVar2,1);
            }
            else {
              lVar13 = *plVar2;
              *(long *)(*param_1 + (long)iVar3 * 8) = lVar13;
              if (lVar13 != 0) {
                *(int *)(lVar13 + 0xa4) = *(int *)(lVar13 + 0xa4) + 1;
              }
              *(int *)(param_1 + 1) = iVar3 + 1;
            }
          }
        }
      }
      puVar12 = puVar12 + 1;
    } while (puVar12 != puVar1);
  }
  uVar10 = local_68._4_4_;
  lVar13 = (long)(int)local_68._4_4_;
  local_68 = (ulong)local_68._4_4_ << 0x20;
  if (uVar10 != 0) {
    memset(local_70,0,lVar13 << 3);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  if ((uint)local_58 != 0) {
    iVar3 = (uint)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar3);
    FUN_0068c7fc((long)local_60 + (long)iVar3 * 0x10 + 8);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar13 = (long)(int)(uint)local_58;
      local_58._4_4_ = (int)(local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar13 + -1));
      FUN_0068c7fc((long)local_60 + (lVar13 + -1) * 0x10 + 8);
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

