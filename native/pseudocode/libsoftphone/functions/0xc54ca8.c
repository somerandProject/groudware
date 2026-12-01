// rea decompile_all
// name: FUN_00c54ca8
// address: 0xc54ca8
// body: available
// range: 0xc54ca8-0xc55577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c54ca8(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined **__s1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  void *pvVar15;
  void *pvVar16;
  int iVar17;
  ulong uVar18;
  undefined **local_1a8;
  undefined **local_1a0;
  undefined8 local_198;
  undefined **local_190;
  long local_188;
  long *local_180;
  long *local_178;
  undefined1 local_170 [8];
  undefined **local_168;
  undefined8 *local_160;
  char local_151;
  long alStack_150 [4];
  undefined8 *local_130;
  undefined1 auStack_120 [16];
  long local_110;
  undefined8 *local_108 [2];
  long alStack_f8 [2];
  void *local_e8;
  undefined8 local_e0;
  undefined4 *local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 *local_c0;
  undefined1 auStack_b0 [16];
  void *local_a0;
  int local_98;
  int local_94;
  long local_90;
  undefined8 *local_88;
  long alStack_78 [3];
  
  FUN_0073f1f4(&local_90,param_2);
                    /* try { // try from 00c54cd8 to 00c54cf3 has its CatchHandler @ 00c55598 */
  lVar9 = FUN_00c52b58();
  (**(code **)(**(long **)(*(long *)(lVar9 + 0x18) + 8) + 0x30))(&local_a0);
                    /* try { // try from 00c54cf4 to 00c54cff has its CatchHandler @ 00c55590 */
  FUN_00736dec(&local_c8,0);
  local_d8 = (undefined4 *)((long)&local_d0 + 4);
  local_d0 = 0;
  iVar8 = 0;
  while( true ) {
                    /* try { // try from 00c54d68 to 00c54d6f has its CatchHandler @ 00c5561c */
    lVar9 = FUN_012e19c8(1);
    plVar10 = *(long **)(lVar9 + 8);
    local_160 = *(undefined8 **)((long)alStack_78 + *(long *)(local_90 + -0x18));
    if (local_160 == (undefined8 *)0x0) {
      uVar12 = 0;
    }
    else {
      uVar12 = local_160[1];
      *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
    }
    local_168 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00c54dbc to 00c54dbf has its CatchHandler @ 00c555d8 */
    iVar5 = (**(code **)(*plVar10 + 0x558))(plVar10,uVar12);
    FUN_0126cb58(&local_168);
    if (iVar5 <= iVar8) goto LAB_00c55228;
                    /* try { // try from 00c54dd8 to 00c54de3 has its CatchHandler @ 00c555cc */
    FUN_00c56360(&local_110,&local_90);
                    /* try { // try from 00c54de4 to 00c54def has its CatchHandler @ 00c555d4 */
    FUN_00736da8(&local_168,&local_110);
    FUN_0126cb58(&local_110);
                    /* try { // try from 00c54e18 to 00c54e1b has its CatchHandler @ 00c555c0 */
    FUN_0127a5f4(auStack_b0 + *(long *)(local_c8 + -0x18) + -0x18,
                 local_170 + (long)(local_168[-3] + 8));
    local_160 = &DAT_013a97e0;
    FUN_0126cb58(alStack_150);
                    /* try { // try from 00c54e28 to 00c54e33 has its CatchHandler @ 00c555d0 */
    FUN_00737158(&local_168,&local_c8);
    FUN_0121cd54(&local_d8,&local_168,0,0x7fffffff);
    FUN_0121c4d4(&local_168);
                    /* try { // try from 00c54e50 to 00c54e5b has its CatchHandler @ 00c5561c */
    iVar5 = FUN_008cd878(&local_a0,&local_d8);
    uVar6 = local_98 - iVar5;
    if (uVar6 == 0) break;
    uVar2 = local_98 - (int)((long)iVar5 + 1);
    if ((int)uVar6 <= (int)uVar2) {
      uVar2 = uVar6;
    }
    uVar18 = (ulong)uVar2;
    if (uVar2 != 0) {
      pvVar16 = (void *)((long)local_a0 + ((long)iVar5 + 1) * 0x10);
      pvVar15 = (void *)((long)local_a0 + (long)iVar5 * 0x10);
      do {
        FUN_0121cd54(pvVar15,pvVar16,0,0x7fffffff);
        uVar18 = uVar18 - 1;
        pvVar15 = (void *)((long)pvVar15 + 0x10);
        pvVar16 = (void *)((long)pvVar16 + 0x10);
      } while (uVar18 != 0);
    }
    lVar9 = (long)local_98;
    local_98 = (int)(lVar9 + -1);
    FUN_0121c4d4((void *)((long)local_a0 + (lVar9 + -1) * 0x10));
                    /* try { // try from 00c54ecc to 00c54ed3 has its CatchHandler @ 00c555bc */
    uVar12 = FUN_00737004(&local_c8);
    iVar5 = (int)uVar12;
    local_e8 = (void *)0x0;
    local_e0 = 0;
    if (0 < iVar5) {
      iVar17 = 0;
      do {
                    /* try { // try from 00c54f24 to 00c54f33 has its CatchHandler @ 00c5566c */
        FUN_00736e4c(&local_110,&local_c8,iVar17);
                    /* try { // try from 00c54f34 to 00c54f3f has its CatchHandler @ 00c55664 */
        FUN_00739160(&local_168,&local_110);
        lVar9 = DAT_014693a0;
                    /* try { // try from 00c54f44 to 00c54f4b has its CatchHandler @ 00c55660 */
        local_178 = (long *)FUN_012a18cc(&local_168);
        if (local_178 != (long *)0x0) {
          *(int *)((long)local_178 + 0xa4) = *(int *)((long)local_178 + 0xa4) + 1;
        }
                    /* try { // try from 00c54f64 to 00c54f6f has its CatchHandler @ 00c55650 */
        plVar11 = (long *)FUN_00906d14(lVar9 + 0x358,&local_178);
        plVar10 = local_178;
        if (local_178 != (long *)0x0) {
          if ((int)local_178[0x14] - 1U < 2) {
                    /* try { // try from 00c54f8c to 00c54f93 has its CatchHandler @ 00c55638 */
            FUN_0096ea60(local_178);
          }
          iVar7 = *(int *)((long)plVar10 + 0xa4);
          iVar3 = iVar7 + -1;
          *(int *)((long)plVar10 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar7 < 1) {
            (**(code **)(*plVar10 + 8))(plVar10);
          }
        }
        if (plVar11 == (long *)0x0) {
LAB_00c550e0:
          lVar9 = (long)(int)local_e0;
          if ((int)local_e0 == local_e0._4_4_) {
                    /* try { // try from 00c54eec to 00c54eff has its CatchHandler @ 00c55674 */
            FUN_00c5647c(&local_e8,lVar9,0,&local_110,1);
          }
          else {
            lVar14 = *(long *)(local_110 + -0x18);
            *(undefined8 *)((long)local_e8 + lVar9 * 0x28 + 0x10) =
                 *(undefined8 *)((long)local_108 + lVar14);
            lVar14 = *(long *)((long)alStack_f8 + lVar14);
            *(long *)((long)local_e8 + lVar9 * 0x28 + 0x20) = lVar14;
            if (lVar14 != 0) {
              *(int *)(lVar14 + 4) = *(int *)(lVar14 + 4) + 1;
            }
            puVar13 = (undefined8 *)((long)local_e8 + lVar9 * 0x28);
            *puVar13 = &PTR_LAB_013b8a58;
            puVar13[1] = &PTR_LAB_013b8a80;
            puVar13[3] = &PTR_FUN_013a97c0;
            local_e0 = CONCAT44(local_e0._4_4_,(int)local_e0 + 1);
          }
        }
        else {
                    /* try { // try from 00c54fc0 to 00c54fcb has its CatchHandler @ 00c55674 */
          (**(code **)(*plVar11 + 0xa0))(plVar11);
          uVar18 = FUN_00902a14();
          lVar9 = DAT_014693a0;
          if ((uVar18 & 1) != 0) goto LAB_00c550e0;
                    /* try { // try from 00c54fd4 to 00c54fdb has its CatchHandler @ 00c55634 */
          local_180 = (long *)FUN_012a18cc(&local_168);
          if (local_180 != (long *)0x0) {
            *(int *)((long)local_180 + 0xa4) = *(int *)((long)local_180 + 0xa4) + 1;
          }
                    /* try { // try from 00c54ff4 to 00c5502b has its CatchHandler @ 00c5563c */
          uVar6 = FUN_00906608(lVar9 + 0x358,&local_180);
          if (((int)uVar6 < 0) || (*(int *)(lVar9 + 1000) <= (int)uVar6)) {
            local_170._0_4_ = 0;
            local_170 = (undefined1  [8])0x0;
            local_178 = (long *)(local_170 + 4);
          }
          else {
            FUN_0121c350(&local_178,*(long *)(lVar9 + 0x3e0) + (ulong)uVar6 * 0x20,0,0x7fffffff);
          }
          plVar10 = (long *)&DAT_002bc31a;
          if (local_178 != (long *)0x0) {
            plVar10 = local_178;
          }
          puVar1 = &DAT_002bc31a;
          if (local_d8 != (undefined4 *)0x0) {
            puVar1 = local_d8;
          }
          if (local_170._0_4_ == (int)local_d0) {
            if (local_170._0_4_ == 0) {
              bVar4 = true;
            }
            else {
              iVar7 = memcmp(plVar10,puVar1,(long)(int)local_170._0_4_);
              bVar4 = iVar7 == 0;
            }
          }
          else {
            bVar4 = false;
          }
          FUN_0121c4d4(&local_178);
          plVar10 = local_180;
          if (local_180 != (long *)0x0) {
            if ((int)local_180[0x14] - 1U < 2) {
                    /* try { // try from 00c550b4 to 00c550bb has its CatchHandler @ 00c555dc */
              FUN_0096ea60(local_180);
            }
            iVar7 = *(int *)((long)plVar10 + 0xa4);
            iVar3 = iVar7 + -1;
            *(int *)((long)plVar10 + 0xa4) = iVar3;
            if (iVar3 == 0 || iVar7 < 1) {
              (**(code **)(*plVar10 + 8))(plVar10);
            }
          }
          if (!bVar4) goto LAB_00c550e0;
        }
        local_130 = &DAT_013a97e0;
        FUN_0126cb58(auStack_120);
        local_108[0] = &DAT_013a97e0;
        uVar12 = FUN_0126cb58(alStack_f8);
        iVar17 = iVar17 + 1;
      } while (iVar5 != iVar17);
      if ((int)local_e0 != 0) {
        lVar9 = (long)(int)local_e0 * 0x28;
        pvVar15 = local_e8;
        do {
                    /* try { // try from 00c55164 to 00c5516f has its CatchHandler @ 00c5564c */
          uVar12 = FUN_012f81c4(&local_c8,pvVar15);
          pvVar15 = (void *)((long)pvVar15 + 0x28);
          lVar9 = lVar9 + -0x28;
        } while (lVar9 != 0);
      }
    }
                    /* try { // try from 00c5517c to 00c5519f has its CatchHandler @ 00c55620 */
    FUN_00c55d0c(uVar12,&local_c8,param_2);
    iVar5 = FUN_00737004(&local_c8);
    if (iVar5 < 2) {
      FUN_012f7fc0(&local_c8);
    }
    if ((int)local_e0 != 0) {
      iVar5 = (int)local_e0 + -1;
      local_e0 = CONCAT44(local_e0._4_4_,iVar5);
      (*(code *)**(undefined8 **)((long)local_e8 + (long)iVar5 * 0x28))();
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        lVar9 = (long)(int)local_e0;
        local_e0._4_4_ = (int)((ulong)local_e0 >> 0x20);
        local_e0 = CONCAT44(local_e0._4_4_,(int)(lVar9 + -1));
        (*(code *)**(undefined8 **)((long)local_e8 + (lVar9 + -1) * 0x28))();
      }
    }
    if (local_e0._4_4_ != 0) {
      memset(local_e8,0,(long)local_e0._4_4_ * 0x28);
    }
    if (local_e8 != (void *)0x0) {
      operator_delete__(local_e8);
    }
    iVar8 = iVar8 + 1;
  }
                    /* try { // try from 00c55220 to 00c55227 has its CatchHandler @ 00c55578 */
  FUN_012f7fc0(&local_c8);
LAB_00c55228:
  if (local_98 != 0) {
    lVar9 = (long)local_98 << 4;
    pvVar15 = local_a0;
    do {
                    /* try { // try from 00c55298 to 00c552b3 has its CatchHandler @ 00c55624 */
      lVar14 = FUN_00c52b58();
      plVar10 = *(long **)(*(long *)(lVar14 + 0x18) + 8);
      iVar8 = (**(code **)(*plVar10 + 0x40))(plVar10,pvVar15);
      if (1 < iVar8) {
                    /* try { // try from 00c552bc to 00c552c7 has its CatchHandler @ 00c555a4 */
        uVar12 = FUN_00743f6c(&local_168,pvVar15);
                    /* try { // try from 00c552c8 to 00c552d3 has its CatchHandler @ 00c555a0 */
        FUN_00c55d0c(uVar12,&local_168,param_2);
        local_198 = *(undefined8 *)((long)alStack_150 + (long)(local_168[-3] + -0x10));
        local_188 = *(long *)((long)alStack_150 + (long)local_168[-3]);
        if (local_188 != 0) {
          *(int *)(local_188 + 4) = *(int *)(local_188 + 4) + 1;
        }
        local_1a8 = &PTR_LAB_013e0c20;
        local_1a0 = &PTR_LAB_013e0c48;
        local_190 = &PTR_FUN_013a97c0;
                    /* try { // try from 00c55268 to 00c55273 has its CatchHandler @ 00c555a8 */
        FUN_012fb588(param_2,&local_1a8);
        local_1a0 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_190);
        local_160 = &DAT_013a97e0;
        FUN_0126cb58(alStack_150);
      }
      pvVar15 = (void *)((long)pvVar15 + 0x10);
      lVar9 = lVar9 + -0x10;
    } while (lVar9 != 0);
  }
                    /* try { // try from 00c55304 to 00c55313 has its CatchHandler @ 00c5558c */
  FUN_0073f1f4(&local_168,param_2);
                    /* try { // try from 00c55330 to 00c55333 has its CatchHandler @ 00c5557c */
  FUN_0127a5f4((long)&local_90 + *(long *)(local_90 + -0x18),local_170 + (long)(local_168[-3] + 8));
  local_160 = &DAT_013a97e0;
  FUN_0126cb58(alStack_150);
  iVar8 = 0;
  do {
    lVar9 = FUN_012e19c8(1);
    plVar10 = *(long **)(lVar9 + 8);
    local_160 = *(undefined8 **)((long)alStack_78 + *(long *)(local_90 + -0x18));
    if (local_160 == (undefined8 *)0x0) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined8 *)((long)local_160 + 8);
      *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
    }
    local_168 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00c553bc to 00c553bf has its CatchHandler @ 00c5560c */
    iVar5 = (**(code **)(*plVar10 + 0x558))(plVar10,uVar12);
    FUN_0126cb58(&local_168);
    if (iVar5 <= iVar8) {
      FUN_0121c4d4(&local_d8);
      local_c0 = &DAT_013a97e0;
      FUN_0126cb58(auStack_b0);
      if (local_98 != 0) {
        iVar8 = local_98 + -1;
        local_98 = iVar8;
        FUN_0121c4d4((void *)((long)local_a0 + (long)iVar8 * 0x10));
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          lVar9 = (long)local_98;
          local_98 = (int)(lVar9 + -1);
          FUN_0121c4d4((void *)((long)local_a0 + (lVar9 + -1) * 0x10));
        }
      }
      if (local_94 != 0) {
        memset(local_a0,0,(long)local_94 << 4);
      }
      if (local_a0 != (void *)0x0) {
        operator_delete__(local_a0);
      }
      local_88 = &DAT_013a97e0;
      FUN_0126cb58(alStack_78);
      return;
    }
                    /* try { // try from 00c553d4 to 00c553e3 has its CatchHandler @ 00c55608 */
    FUN_00c56360(&local_110,&local_90,iVar8);
                    /* try { // try from 00c553e4 to 00c553ef has its CatchHandler @ 00c555f8 */
    FUN_00736da8(&local_168,&local_110);
    FUN_0126cb58(&local_110);
                    /* try { // try from 00c55410 to 00c55413 has its CatchHandler @ 00c555e4 */
    FUN_0127a5f4(auStack_b0 + *(long *)(local_c8 + -0x18) + -0x18,
                 local_170 + (long)(local_168[-3] + 8));
    local_160 = &DAT_013a97e0;
    FUN_0126cb58(alStack_150);
                    /* try { // try from 00c55420 to 00c5542b has its CatchHandler @ 00c555e0 */
    FUN_00737158(&local_168,&local_c8);
    FUN_0121cd54(&local_d8,&local_168,0,0x7fffffff);
    FUN_0121c4d4(&local_168);
                    /* try { // try from 00c55448 to 00c55463 has its CatchHandler @ 00c55628 */
    lVar9 = FUN_00c52b58();
    (**(code **)(**(long **)(*(long *)(lVar9 + 0x18) + 8) + 0x48))(&local_168);
    if (local_151 == '\0') {
      __s1 = (undefined **)&DAT_002bc31a;
      if (local_168 != (undefined **)0x0) {
        __s1 = local_168;
      }
      puVar1 = &DAT_002bc31a;
      if (local_d8 != (undefined4 *)0x0) {
        puVar1 = local_d8;
      }
      if ((int)local_160 != (int)local_d0) {
        FUN_0121c4d4(&local_168);
        goto LAB_00c55364;
      }
      if ((int)local_160 == 0) {
        FUN_0121c4d4(&local_168);
      }
      else {
        iVar5 = memcmp(__s1,puVar1,(long)(int)local_160);
        FUN_0121c4d4(&local_168);
        if (iVar5 != 0) goto LAB_00c55364;
      }
                    /* try { // try from 00c554c0 to 00c554c7 has its CatchHandler @ 00c5562c */
      FUN_012f7c78(&local_c8);
    }
    else {
LAB_00c55364:
                    /* try { // try from 00c55364 to 00c55377 has its CatchHandler @ 00c5562c */
      FUN_012f7dc4(&local_c8);
    }
    iVar8 = iVar8 + 1;
  } while( true );
}

