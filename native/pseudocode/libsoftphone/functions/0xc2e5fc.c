// rea decompile_all
// name: FUN_00c2e5fc
// address: 0xc2e5fc
// body: available
// range: 0xc2e5fc-0xc2f0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c2ebc4) */

void FUN_00c2e5fc(undefined8 *param_1,long *param_2,undefined8 *param_3,int param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  int iVar16;
  uint uVar17;
  long *plVar18;
  undefined4 *puVar19;
  int *local_138;
  uint local_130;
  int *local_128;
  uint local_120;
  long *local_118 [2];
  long *local_108;
  long *local_100;
  int local_f8;
  int *local_f0;
  uint local_e8;
  undefined1 local_e4 [4];
  long local_e0;
  undefined8 local_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_88;
  int local_80;
  long *local_68;
  
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  uVar12 = FUN_00c2e200(&local_a0);
  if ((uVar12 & 1) == 0) {
    *param_1 = 0;
    return;
  }
  uStack_b8 = param_3[1];
  local_c0 = *param_3;
  local_b0 = (void *)0x0;
  local_a8 = 0;
                    /* try { // try from 00c2e650 to 00c2e65b has its CatchHandler @ 00c2f10c */
  FUN_00c2de14(&local_c0,&local_b0);
  iVar6 = param_4 + 0x3f;
  if (-1 < param_4) {
    iVar6 = param_4;
  }
  local_d0 = (void *)0x0;
  local_c8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  if ((int)local_a8 != 0) {
    iVar16 = param_4;
    do {
      local_e8 = 0;
      local_e4[0] = 0;
      local_f0 = (int *)local_e4;
      FUN_0121c688(&local_f0,(long)local_b0 + (long)(int)local_a8 * 0x10 + -0x10);
      lVar14 = (long)(int)local_a8;
      local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar14 + -1));
      FUN_0121c4d4((void *)((long)local_b0 + (lVar14 + -1) * 0x10));
      uVar8 = local_e8;
      piVar7 = local_f0;
      uVar17 = local_e8;
      if (0 < (int)local_e8) {
        uVar17 = 1;
      }
      if (uVar17 == 0) {
LAB_00c2e820:
        lVar14 = 0xff;
        if (0 < (int)uVar8) {
          lVar14 = 1;
        }
        lVar5 = 0;
        if (uVar8 != 1) {
          lVar5 = lVar14;
        }
        if (lVar5 != 0) goto LAB_00c2e830;
        iVar11 = *(int *)((long)local_b0 + (long)(int)local_a8 * 0x10 + -8);
        puVar19 = *(undefined4 **)((long)local_b0 + (long)(int)local_a8 * 0x10 + -0x10);
        iVar9 = iVar11;
        if (7 < iVar11) {
          iVar9 = 8;
        }
        if (iVar9 == 0) {
          if (iVar11 == 8) goto LAB_00c2e978;
LAB_00c2ea2c:
          lVar14 = 0xff;
          if (7 < iVar11) {
            lVar14 = 1;
          }
          lVar5 = 0;
          if (iVar11 != 8) {
            lVar5 = lVar14;
          }
          if (lVar5 != 0) goto LAB_00c2ea3c;
                    /* try { // try from 00c2e7f0 to 00c2e7f7 has its CatchHandler @ 00c2f214 */
          plVar13 = operator_new(0x48);
          iVar16 = 1;
          plVar13[3] = 0x3f800000;
          plVar13[2] = 0x3f800000;
          *plVar13 = (long)&PTR_FUN_013dedd0;
          plVar13[1] = 0;
          plVar13[6] = 0;
          plVar13[5] = 0;
          plVar13[8] = 0;
          plVar13[7] = 0;
        }
        else {
          puVar4 = &DAT_002bc31a;
          if (puVar19 != (undefined4 *)0x0) {
            puVar4 = puVar19;
          }
          iVar10 = memcmp(puVar4,"periodic",(long)iVar9);
          if ((iVar10 == 0) && (iVar11 == 8)) {
LAB_00c2e978:
                    /* try { // try from 00c2e978 to 00c2e97f has its CatchHandler @ 00c2f214 */
            plVar13 = operator_new(0x58);
                    /* try { // try from 00c2e984 to 00c2e98f has its CatchHandler @ 00c2f1b0 */
            FUN_00b748d4((float)param_4,plVar13,iVar6 >> 6);
            iVar16 = 0;
          }
          else {
            iVar9 = memcmp(puVar4,"compound",(long)iVar9);
            if (iVar9 == 0) goto LAB_00c2ea2c;
LAB_00c2ea3c:
            iVar9 = iVar11;
            if (5 < iVar11) {
              iVar9 = 6;
            }
            if (iVar9 == 0) {
LAB_00c2eab8:
              lVar14 = 0xff;
              if (5 < iVar11) {
                lVar14 = 1;
              }
              lVar5 = 0;
              if (iVar11 != 6) {
                lVar5 = lVar14;
              }
              if (lVar5 == 0) {
                    /* try { // try from 00c2ea70 to 00c2ea77 has its CatchHandler @ 00c2f214 */
                plVar13 = operator_new(0x60);
                    /* try { // try from 00c2ea7c to 00c2ea87 has its CatchHandler @ 00c2f108 */
                FUN_00c3074c((float)param_4,plVar13,iVar6 >> 6);
                iVar16 = 2;
                goto LAB_00c2eacc;
              }
            }
            else {
              puVar4 = &DAT_002bc31a;
              if (puVar19 != (undefined4 *)0x0) {
                puVar4 = puVar19;
              }
              iVar9 = memcmp(puVar4,"repeat",(long)iVar9);
              if (iVar9 == 0) goto LAB_00c2eab8;
            }
            plVar13 = (long *)0x0;
          }
        }
LAB_00c2eacc:
        lVar14 = (long)(int)local_a8;
        local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar14 + -1));
        FUN_0121c4d4((void *)((long)local_b0 + (lVar14 + -1) * 0x10));
        if ((int)local_c8 != 0) {
          do {
                    /* try { // try from 00c2eb20 to 00c2eb2f has its CatchHandler @ 00c2f22c */
            FUN_0121c350(&local_100,(long)local_d0 + (long)(int)local_c8 * 0x10 + -0x10,0,0x7fffffff
                        );
            lVar14 = (long)(int)local_c8;
            local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar14 + -1));
            FUN_0121c4d4((void *)((long)local_d0 + (lVar14 + -1) * 0x10));
            iVar9 = local_f8;
            plVar18 = (long *)&DAT_002bc31a;
            if (local_100 != (long *)0x0) {
              plVar18 = local_100;
            }
            if (local_f8 < 9) {
              iVar11 = local_f8;
              if (0 < local_f8) {
                iVar11 = 1;
              }
              bVar1 = local_f8 < 1;
              if (iVar11 == 0) {
LAB_00c2ebc8:
                lVar14 = 0xff;
                if (!bVar1) {
                  lVar14 = 1;
                }
                lVar5 = 0;
                if (iVar9 != 1) {
                  lVar5 = lVar14;
                }
                if (lVar5 == 0) {
                  if ((int)local_d8 == local_d8._4_4_) {
                    /* try { // try from 00c2ed4c to 00c2ed5f has its CatchHandler @ 00c2f128 */
                    FUN_00c2fb58(&local_e0,(long)(int)local_d8,0,plVar13,1);
                  }
                  else {
                    *(long **)(local_e0 + (long)(int)local_d8 * 8) = plVar13;
                    local_d8 = CONCAT44(local_d8._4_4_,(int)local_d8 + 1);
                  }
                  local_80 = 9;
                  local_88 = (long *)0x2c2247;
                    /* try { // try from 00c2ee14 to 00c2ee1f has its CatchHandler @ 00c2f194 */
                  FUN_0121c414(local_118,&local_88);
                  if ((int)local_a8 == local_a8._4_4_) {
                    /* try { // try from 00c2ee30 to 00c2ee3f has its CatchHandler @ 00c2f114 */
                    FUN_006a80f4(&local_b0,(long)(int)local_a8,0,local_118);
                  }
                  else {
                    puVar2 = (undefined8 *)((long)local_b0 + (long)(int)local_a8 * 0x10);
                    *(undefined4 *)(puVar2 + 1) = 0;
                    *(undefined1 *)((long)puVar2 + 0xc) = 0;
                    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
                    FUN_0121c688(puVar2,local_118);
                    local_a8 = CONCAT44(local_a8._4_4_,(int)local_a8 + 1);
                  }
                  FUN_0121c4d4(local_118);
                  goto LAB_00c2e6f4;
                }
              }
              else {
LAB_00c2eba8:
                iVar11 = memcmp(plVar18,&DAT_002bf2eb,(long)iVar11);
                if (iVar11 == 0) goto LAB_00c2ebc8;
              }
              if (iVar16 == 2) {
                local_118[0] = (long *)0x0;
                local_80 = iVar9;
                    /* try { // try from 00c2ebf0 to 00c2ec07 has its CatchHandler @ 00c2f21c */
                local_88 = plVar18;
                uVar12 = FUN_01051e1c(local_118,0xffffffff80000000,0x7fffffff,&local_88,0);
                if ((uVar12 & 1) != 0) {
                  *(int *)(plVar13 + 0xb) = (int)local_118[0];
                }
              }
            }
            else {
              if (*plVar18 != 0x6f6974617265706f || (char)plVar18[1] != 'n') {
                bVar1 = false;
                iVar11 = 1;
                goto LAB_00c2eba8;
              }
              plVar18 = *(long **)(local_e0 + ((long)(int)local_d8 + -1) * 8);
              local_d8 = CONCAT44(local_d8._4_4_,(int)((long)(int)local_d8 + -1));
              if (iVar16 == 2) {
                uVar12 = plVar18[1];
                plVar13[1] = plVar13[1] + uVar12;
                    /* try { // try from 00c2ec9c to 00c2eca7 has its CatchHandler @ 00c2f1c0 */
                local_108 = plVar18;
                FUN_00b749c0((float)uVar12,plVar13,&local_108);
                if (local_108 != (long *)0x0) {
                  (**(code **)(*local_108 + 0x10))();
                }
                local_108 = (long *)0xffffffffffffffff;
              }
              else if (iVar16 == 1) {
                iVar9 = (int)plVar13[6];
                uVar12 = plVar13[1];
                if ((ulong)plVar13[1] <= (ulong)plVar18[1]) {
                  uVar12 = plVar18[1];
                }
                plVar13[1] = uVar12;
                if (iVar9 == *(int *)((long)plVar13 + 0x34)) {
                    /* try { // try from 00c2ecec to 00c2ecff has its CatchHandler @ 00c2f17c */
                  FUN_00c2fb58(plVar13 + 5,(long)iVar9,0,plVar18,1);
                }
                else {
                  *(long **)(plVar13[5] + (long)iVar9 * 8) = plVar18;
                  *(int *)(plVar13 + 6) = iVar9 + 1;
                }
              }
              else if (iVar16 == 0) {
                uVar12 = plVar18[1];
                plVar13[1] = plVar13[1] + uVar12;
                    /* try { // try from 00c2ec58 to 00c2ec63 has its CatchHandler @ 00c2f1e8 */
                local_68 = plVar18;
                FUN_00b749c0((float)uVar12,plVar13,&local_68);
                if (local_68 != (long *)0x0) {
                  (**(code **)(*local_68 + 0x10))();
                }
                local_68 = (long *)0xffffffffffffffff;
              }
              else if (plVar18 != (long *)0x0) {
                (**(code **)(*plVar18 + 0x10))(plVar18);
              }
            }
            FUN_0121c4d4(&local_100);
          } while ((int)local_c8 != 0);
        }
        if (plVar13 != (long *)0x0) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
        }
      }
      else {
        piVar3 = &DAT_002bc31a;
        if (local_f0 != (int *)0x0) {
          piVar3 = local_f0;
        }
        iVar9 = memcmp(piVar3,&DAT_002b3202,(long)(int)uVar17);
        if (iVar9 == 0) goto LAB_00c2e820;
LAB_00c2e830:
        piVar3 = &DAT_002bc31a;
        if (piVar7 != (int *)0x0) {
          piVar3 = piVar7;
        }
        if ((int)uVar8 < 4) {
          if ((uVar8 == 3) && ((short)*piVar3 == 0x6177 && *(char *)((long)piVar3 + 2) == 'v')) {
LAB_00c2e998:
                    /* try { // try from 00c2e9a4 to 00c2e9b3 has its CatchHandler @ 00c2f1a8 */
            (**(code **)(*param_2 + 0x10))(local_118,param_2,param_4,&local_f0);
            plVar13 = local_118[0];
            if (local_118[0] != (long *)0x0) {
              local_118[0] = (long *)0x0;
              if ((int)local_d8 == local_d8._4_4_) {
                    /* try { // try from 00c2e9d0 to 00c2e9e3 has its CatchHandler @ 00c2f0f0 */
                FUN_00c2fb58(&local_e0,(long)(int)local_d8,0,plVar13,1);
              }
              else {
                *(long **)(local_e0 + (long)(int)local_d8 * 8) = plVar13;
                local_d8 = CONCAT44(local_d8._4_4_,(int)local_d8 + 1);
              }
              local_80 = 9;
              local_88 = (long *)0x2c2247;
                    /* try { // try from 00c2ee9c to 00c2eea7 has its CatchHandler @ 00c2f168 */
              FUN_0121c414(&local_100,&local_88);
              if ((int)local_a8 == local_a8._4_4_) {
                    /* try { // try from 00c2eeb8 to 00c2eec7 has its CatchHandler @ 00c2f0e0 */
                FUN_006a80f4(&local_b0,(long)(int)local_a8,0,&local_100);
              }
              else {
                puVar2 = (undefined8 *)((long)local_b0 + (long)(int)local_a8 * 0x10);
                *(undefined4 *)(puVar2 + 1) = 0;
                *(undefined1 *)((long)puVar2 + 0xc) = 0;
                *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
                FUN_0121c688(puVar2,&local_100);
                local_a8 = CONCAT44(local_a8._4_4_,(int)local_a8 + 1);
              }
              FUN_0121c4d4(&local_100);
              if (local_118[0] != (long *)0x0) {
                (**(code **)(*local_118[0] + 0x10))();
              }
            }
          }
          else {
LAB_00c2e8d4:
            uVar17 = uVar8;
            if (8 < (int)uVar8) {
              uVar17 = 9;
            }
            if ((uVar17 == 0) || (iVar9 = memcmp(piVar3,"operation",(long)(int)uVar17), iVar9 == 0))
            {
              lVar14 = 0xff;
              if (8 < (int)uVar8) {
                lVar14 = 1;
              }
              lVar5 = 0;
              if (uVar8 != 9) {
                lVar5 = lVar14;
              }
              if (lVar5 == 0) {
                local_80 = 9;
                local_88 = (long *)0x2c2247;
                    /* try { // try from 00c2e90c to 00c2e917 has its CatchHandler @ 00c2f1ac */
                FUN_0121c414(&local_100,&local_88);
                if ((int)local_c8 == local_c8._4_4_) {
                    /* try { // try from 00c2e928 to 00c2e937 has its CatchHandler @ 00c2f158 */
                  FUN_006a80f4(&local_d0,(long)(int)local_c8,0,&local_100);
                }
                else {
                  puVar2 = (undefined8 *)((long)local_d0 + (long)(int)local_c8 * 0x10);
                  *(undefined4 *)(puVar2 + 1) = 0;
                  *(undefined1 *)((long)puVar2 + 0xc) = 0;
                  *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
                  FUN_0121c688(puVar2,&local_100);
                  local_c8 = CONCAT44(local_c8._4_4_,(int)local_c8 + 1);
                }
                goto LAB_00c2e6f4;
              }
            }
            if ((int)local_c8 == local_c8._4_4_) {
                    /* try { // try from 00c2e95c to 00c2e96f has its CatchHandler @ 00c2f210 */
              FUN_008b2610(&local_d0,(long)(int)local_c8,0,&local_f0,1);
            }
            else {
                    /* try { // try from 00c2ea98 to 00c2eaa7 has its CatchHandler @ 00c2f210 */
              FUN_0121c350((void *)((long)local_d0 + (long)(int)local_c8 * 0x10),&local_f0,0,
                           0x7fffffff);
              local_c8 = CONCAT44(local_c8._4_4_,(int)local_c8 + 1);
            }
          }
        }
        else {
          if (*piVar3 == 0x656e6973) {
            local_120 = uVar8;
                    /* try { // try from 00c2e9f0 to 00c2e9ff has its CatchHandler @ 00c2f1a4 */
            local_128 = piVar3;
            FUN_00c2f26c(local_118,piVar3,&local_128,param_4);
            if ((int)local_d8 == local_d8._4_4_) {
                    /* try { // try from 00c2ea14 to 00c2ea27 has its CatchHandler @ 00c2f14c */
              FUN_00c2fb58(&local_e0,(long)(int)local_d8,0,local_118[0],1);
            }
            else {
              *(long **)(local_e0 + (long)(int)local_d8 * 8) = local_118[0];
              local_d8 = CONCAT44(local_d8._4_4_,(int)local_d8 + 1);
            }
            local_80 = 9;
            local_88 = (long *)0x2c2247;
                    /* try { // try from 00c2edbc to 00c2edc7 has its CatchHandler @ 00c2f1a0 */
            FUN_0121c414(&local_100,&local_88);
            lVar14 = (long)(int)local_a8;
            if ((int)local_a8 == local_a8._4_4_) {
                    /* try { // try from 00c2edd8 to 00c2ede7 has its CatchHandler @ 00c2f148 */
              FUN_006a80f4(&local_b0,lVar14,0,&local_100);
            }
            else {
LAB_00c2e6c8:
              puVar2 = (undefined8 *)((long)local_b0 + lVar14 * 0x10);
              *(undefined1 *)((long)puVar2 + 0xc) = 0;
              *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
              *(undefined4 *)(puVar2 + 1) = 0;
              FUN_0121c688(puVar2,&local_100);
              local_a8 = CONCAT44(local_a8._4_4_,(int)local_a8 + 1);
            }
          }
          else {
            if ((short)*piVar3 == 0x6177 && *(char *)((long)piVar3 + 2) == 'v') goto LAB_00c2e998;
            if ((uVar8 < 7) || (*piVar3 != 0x656c6973 || *(int *)((long)piVar3 + 3) != 0x65636e65))
            goto LAB_00c2e8d4;
            local_130 = uVar8;
                    /* try { // try from 00c2ef20 to 00c2ef2b has its CatchHandler @ 00c2f0dc */
            local_138 = piVar3;
            FUN_00c2f6e4(local_118,piVar3,&local_138);
            plVar13 = local_118[0];
            local_118[0] = (long *)0x0;
            if ((int)local_d8 == local_d8._4_4_) {
                    /* try { // try from 00c2ef44 to 00c2ef57 has its CatchHandler @ 00c2f0d4 */
              FUN_00c2fb58(&local_e0,(long)(int)local_d8,0,plVar13,1);
            }
            else {
              *(long **)(local_e0 + (long)(int)local_d8 * 8) = plVar13;
              local_d8 = CONCAT44(local_d8._4_4_,(int)local_d8 + 1);
            }
            local_80 = 9;
            local_88 = (long *)0x2c2247;
                    /* try { // try from 00c2ef7c to 00c2ef87 has its CatchHandler @ 00c2f0d8 */
            FUN_0121c414(&local_100,&local_88);
            lVar14 = (long)(int)local_a8;
            if ((int)local_a8 != local_a8._4_4_) goto LAB_00c2e6c8;
                    /* try { // try from 00c2ef98 to 00c2efa7 has its CatchHandler @ 00c2f0d0 */
            FUN_006a80f4(&local_b0,lVar14,0,&local_100);
          }
LAB_00c2e6f4:
          FUN_0121c4d4(&local_100);
        }
      }
      FUN_0121c4d4(&local_f0);
    } while ((int)local_a8 != 0);
    if ((int)local_d8 != 0) {
      uVar15 = *(undefined8 *)(local_e0 + (long)((int)local_d8 + -1) * 8);
      local_d8 = CONCAT44(local_d8._4_4_,(int)local_d8 + -1);
      goto LAB_00c2efd8;
    }
  }
  uVar15 = 0;
LAB_00c2efd8:
  *param_1 = uVar15;
  FUN_00c2f95c(&local_e0);
  if ((int)local_c8 != 0) {
    iVar6 = (int)local_c8 + -1;
    local_c8 = CONCAT44(local_c8._4_4_,iVar6);
    FUN_0121c4d4((void *)((long)local_d0 + (long)iVar6 * 0x10));
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar14 = (long)(int)local_c8;
      local_c8._4_4_ = (int)((ulong)local_c8 >> 0x20);
      local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar14 + -1));
      FUN_0121c4d4((void *)((long)local_d0 + (lVar14 + -1) * 0x10));
    }
  }
  if (local_c8._4_4_ != 0) {
    memset(local_d0,0,(long)local_c8._4_4_ << 4);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  if ((int)local_a8 != 0) {
    iVar6 = (int)local_a8 + -1;
    local_a8 = CONCAT44(local_a8._4_4_,iVar6);
    FUN_0121c4d4((void *)((long)local_b0 + (long)iVar6 * 0x10));
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar14 = (long)(int)local_a8;
      local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
      local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar14 + -1));
      FUN_0121c4d4((void *)((long)local_b0 + (lVar14 + -1) * 0x10));
    }
  }
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ << 4);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  return;
}

