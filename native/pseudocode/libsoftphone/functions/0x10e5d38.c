// rea decompile_all
// name: FUN_010e5d38
// address: 0x10e5d38
// body: available
// range: 0x10e5d38-0x10e6a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_010e5d38(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
            long param_5)

{
  undefined8 *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  byte bVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  char *local_1a8;
  int local_1a0;
  char *local_198;
  undefined4 local_190;
  undefined4 *local_188;
  undefined4 local_180;
  undefined1 auStack_178 [16];
  undefined4 *local_168;
  undefined4 local_160;
  long *local_158;
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  char *local_e0;
  undefined8 local_d8;
  char *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined8 local_a8;
  undefined1 local_a0 [8];
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  int local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  if ((*(uint *)(param_1 + 0x48) | 2) != 2) {
    uVar7 = FUN_0107e9fc(2);
    local_e0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_d0 = "Bad state.";
    local_d8 = 0x67800000030;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,10);
    FUN_0121c414(auStack_f0,&local_d0);
                    /* try { // try from 010e5e18 to 010e5e2f has its CatchHandler @ 010e6b20 */
    FUN_010e5868(param_1,2,uVar7,&local_e0,auStack_f0);
    puVar11 = auStack_f0;
    goto LAB_010e6254;
  }
  if (param_1[0x76] != 0) {
    uVar7 = FUN_0107e9fc(2);
    local_e0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_d0 = "Callback already armed.";
    local_d8 = 0x68100000030;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,0x17);
    FUN_0121c414(auStack_100,&local_d0);
                    /* try { // try from 010e5db4 to 010e5dcb has its CatchHandler @ 010e6b2c */
    FUN_010e5868(param_1,2,uVar7,&local_e0,auStack_100);
    puVar11 = auStack_100;
    goto LAB_010e6254;
  }
  plVar8 = operator_new(0x50);
  plVar9 = *(long **)(param_5 + 0x28);
  local_a8 = (long *)0x0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b2 = 0;
  local_c0 = 0;
  uStack_bc = 0;
  uStack_b1 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_aa = 0;
  if (plVar9 != (long *)0x0) {
                    /* try { // try from 010e5e78 to 010e5e7f has its CatchHandler @ 010e6b0c */
    local_a8 = (long *)(**(code **)(*plVar9 + 8))(plVar9,&local_d0);
  }
  *plVar8 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar8 + 1);
  plVar8[3] = (long)param_1;
  plVar8[9] = 0;
  *plVar8 = (long)&PTR_LAB_013f3cb0;
  plVar8[5] = 0;
  plVar8[4] = 0;
  plVar8[7] = 0;
  plVar8[6] = 0;
  *(undefined8 *)((long)plVar8 + 0x3f) = 0;
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 010e5ed0 to 010e5ed3 has its CatchHandler @ 010e6afc */
    lVar10 = (**(code **)(*local_a8 + 8))();
    plVar8[9] = lVar10;
    if (local_a8 != (long *)0x0) {
                    /* try { // try from 010e5eec to 010e5ef3 has its CatchHandler @ 010e6aec */
      (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    }
  }
  plVar9 = (long *)param_1[0x76];
  param_1[0x76] = plVar8;
  if ((plVar9 != plVar8) && (plVar9 != (long *)0x0)) {
    (**(code **)(*plVar9 + 8))();
  }
  if (*(int *)(param_3 + 7) == 0) {
    local_e0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_d0 = "Missing host part.";
    local_d8 = 0x68c00000030;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,0x12);
    FUN_0121c414(auStack_110,&local_d0);
                    /* try { // try from 010e6030 to 010e604b has its CatchHandler @ 010e6ae0 */
    FUN_010e5868(param_1,1,&PTR_PTR_0141d748,&local_e0,auStack_110);
    puVar11 = auStack_110;
    goto LAB_010e6254;
  }
  iVar15 = *(int *)(param_3 + 1);
  if (iVar15 == 0) {
    uStack_c8 = CONCAT44(uStack_c8._4_4_,4);
    local_d0 = "http";
    FUN_0121cc9c(param_3,&local_d0);
    iVar15 = *(int *)(param_3 + 1);
  }
  pbVar2 = (byte *)&DAT_002bc31a;
  if ((byte *)*param_3 != (byte *)0x0) {
    pbVar2 = (byte *)*param_3;
  }
  if (iVar15 == 5) {
    bVar5 = pbVar2[4];
    uVar13 = bVar5 | 0x20;
    if (0x19 < bVar5 - 0x41) {
      uVar13 = (uint)bVar5;
    }
    if (uVar13 == 0x73) {
      bVar5 = pbVar2[3];
      uVar13 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar13 = (uint)bVar5;
      }
      if (uVar13 == 0x70) {
        bVar5 = pbVar2[2];
        uVar13 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar13 = (uint)bVar5;
        }
        if (uVar13 == 0x74) {
          bVar5 = pbVar2[1];
          uVar13 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar13 = (uint)bVar5;
          }
          if (uVar13 == 0x74) {
            bVar5 = *pbVar2;
            uVar13 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar13 = (uint)bVar5;
            }
            if (uVar13 == 0x68) {
              if (*(int *)(param_3 + 9) != 0) goto LAB_010e6108;
              uVar14 = 3;
              local_d0 = "443";
              goto LAB_010e60f8;
            }
          }
        }
      }
    }
  }
  else if (iVar15 == 4) {
    bVar5 = pbVar2[3];
    uVar13 = bVar5 | 0x20;
    if (0x19 < bVar5 - 0x41) {
      uVar13 = (uint)bVar5;
    }
    if (uVar13 == 0x70) {
      bVar5 = pbVar2[2];
      uVar13 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar13 = (uint)bVar5;
      }
      if (uVar13 == 0x74) {
        bVar5 = pbVar2[1];
        uVar13 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar13 = (uint)bVar5;
        }
        if (uVar13 == 0x74) {
          bVar5 = *pbVar2;
          uVar13 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar13 = (uint)bVar5;
          }
          if (uVar13 == 0x68) {
            if (*(int *)(param_3 + 9) != 0) goto LAB_010e6108;
            uVar14 = 2;
            local_d0 = "80";
LAB_010e60f8:
            uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar14);
            FUN_0121cc9c(param_3 + 8,&local_d0);
LAB_010e6108:
            if (*(int *)(param_3 + 0xb) == 0) {
              local_d0 = "/";
              uStack_c8 = CONCAT44(uStack_c8._4_4_,1);
              FUN_0121cc9c(param_3 + 10,&local_d0);
            }
            if (*(int *)(param_1 + 0x48) == 2) {
              lVar10 = (long)*(int *)(param_1 + 0x39);
              puVar3 = &DAT_002bc31a;
              if ((undefined4 *)param_1[0x38] != (undefined4 *)0x0) {
                puVar3 = (undefined4 *)param_1[0x38];
              }
              puVar4 = &DAT_002bc31a;
              if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
                puVar4 = (undefined4 *)*param_3;
              }
              if (*(int *)(param_1 + 0x39) == *(int *)(param_3 + 1)) {
                do {
                  if (lVar10 == 0) {
                    if ((((((*(int *)(param_1 + 0x13) != 0 || *(int *)(param_1 + 0x14) != 0) ||
                           (*(short *)((long)param_1 + 0xa4) != 0)) ||
                          (*(short *)((long)param_1 + 0xa6) != 0)) ||
                         ((*(short *)(param_1 + 0x15) != 0 ||
                          (*(short *)((long)param_1 + 0xaa) != 0)))) ||
                        (*(short *)((long)param_1 + 0xac) != 0)) ||
                       (((*(short *)((long)param_1 + 0xae) != 0 || (*(short *)(param_1 + 0x16) != 0)
                         ) || (*(short *)((long)param_1 + 0xb2) != 0)))) goto LAB_010e6360;
                    local_128 = *(undefined4 *)(param_3 + 7);
                    local_d0 = "";
                    if ((char *)param_1[0x3e] != (char *)0x0) {
                      local_d0 = (char *)param_1[0x3e];
                    }
                    local_130 = &DAT_002bc31a;
                    if ((undefined4 *)param_3[6] != (undefined4 *)0x0) {
                      local_130 = (undefined4 *)param_3[6];
                    }
                    uStack_c8 = CONCAT44(uStack_c8._4_4_,*(undefined4 *)(param_1 + 0x3f));
                    uVar12 = FUN_00800d60(&local_d0,&local_130);
                    if (((uVar12 & 1) != 0) &&
                       (uVar12 = FUN_0096e758(param_1 + 0x40,param_3 + 8), (uVar12 & 1) != 0))
                    goto LAB_010e6360;
                    break;
                  }
                  bVar5 = *(byte *)((long)puVar3 + lVar10 + -1);
                  bVar6 = *(byte *)((long)puVar4 + lVar10 + -1);
                  lVar10 = lVar10 + -1;
                  uVar13 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar13 = (uint)bVar5;
                  }
                  uVar16 = bVar6 | 0x20;
                  if (0x19 < bVar6 - 0x41) {
                    uVar16 = (uint)bVar6;
                  }
                } while (uVar13 == uVar16);
              }
              if (*(int *)(param_1 + 0x48) != 0) {
                *(undefined4 *)(param_1 + 0x48) = 0;
                if (*(int *)(param_1 + 0x35) != -1) {
                  FUN_010aada0(*param_1);
                  *(undefined4 *)(param_1 + 0x35) = 0xffffffff;
                }
                if (*(char *)(param_1 + 0x7f) != '\0') {
                  *(undefined1 *)(param_1 + 0x7f) = 0;
                  FUN_0109ef70(param_1 + 0x7d);
                  plVar8 = (long *)param_1[0x7c];
                  param_1[0x7c] = 0;
                  if (plVar8 != (long *)0x0) {
                    (**(code **)(*plVar8 + 8))();
                  }
                }
              }
            }
LAB_010e6360:
            FUN_0121cbc8(param_1 + 0x53,param_2,0,0x7fffffff);
            puVar1 = param_1 + 0x59;
            local_d0 = (char *)param_1[0x1a];
            uStack_c8 = CONCAT44(uStack_c8._4_4_,*(undefined4 *)(param_1 + 0x1b));
            FUN_00967478(puVar1,&local_d0);
            FUN_010f69d4(puVar1,param_4);
            FUN_0121c688(param_1 + 0x38,param_3);
            FUN_0121c688(param_1 + 0x3a,param_3 + 2);
            FUN_0121c688(param_1 + 0x3c,param_3 + 4);
            FUN_0121c688(param_1 + 0x3e,param_3 + 6);
            FUN_0121c688(param_1 + 0x40,param_3 + 8);
            FUN_0121c688(param_1 + 0x42,param_3 + 10);
            FUN_0121c688(param_1 + 0x44,param_3 + 0xc);
            FUN_0121c688(param_1 + 0x46,param_3 + 0xe);
            if (*(char *)((long)param_1 + 0x1a4) != '\0') {
              local_140 = "Accept-Encoding";
              local_138 = 0xf;
              local_150 = "gzip, deflate";
              local_148 = 0xd;
              FUN_009b3934(puVar1,&local_140,&local_150);
            }
            if (*(int *)(param_1 + 0x48) != 0) {
              local_160 = *(undefined4 *)(param_1 + 0x39);
              local_168 = &DAT_002bc31a;
              if ((undefined4 *)param_1[0x38] != (undefined4 *)0x0) {
                local_168 = (undefined4 *)param_1[0x38];
              }
              FUN_0121c350(auStack_178,param_1 + 0x3e,0,0x7fffffff);
              local_180 = *(undefined4 *)(param_1 + 0x41);
              local_188 = &DAT_002bc31a;
              if ((undefined4 *)param_1[0x40] != (undefined4 *)0x0) {
                local_188 = (undefined4 *)param_1[0x40];
              }
                    /* try { // try from 010e6490 to 010e64a3 has its CatchHandler @ 010e6ad4 */
              FUN_010e783c(puVar1,&local_168,auStack_178,&local_188);
              FUN_0121c4d4(auStack_178);
              FUN_0121cbc8(param_1 + 0x49,param_1 + 0x3e,0,0x7fffffff);
              FUN_0121cbc8(param_1 + 0x4b,param_1 + 0x42,0,0x7fffffff);
              if (param_1[1] != 0) {
                FUN_010f49fc(&local_d0,param_1[1],param_1 + 0x49,param_1 + 0x4b);
                if ((int)uStack_c8 != 0) {
                  local_1a0 = (int)uStack_c8;
                  local_1a8 = "";
                  if (local_d0 != (char *)0x0) {
                    local_1a8 = local_d0;
                  }
                  local_198 = "Cookie";
                  local_190 = 6;
                    /* try { // try from 010e6524 to 010e6533 has its CatchHandler @ 010e6ab8 */
                  FUN_009b3934(puVar1,&local_198,&local_1a8);
                }
                FUN_0121c4d4(&local_d0);
              }
              if ((((*(int *)(param_1 + 0x13) == 0 && *(int *)(param_1 + 0x14) == 0) &&
                   (*(short *)((long)param_1 + 0xa4) == 0)) &&
                  (*(short *)((long)param_1 + 0xa6) == 0)) &&
                 (((*(short *)(param_1 + 0x15) == 0 && (*(short *)((long)param_1 + 0xaa) == 0)) &&
                  (((*(short *)((long)param_1 + 0xac) == 0 &&
                    ((*(short *)((long)param_1 + 0xae) == 0 && (*(short *)(param_1 + 0x16) == 0))))
                   && (*(short *)((long)param_1 + 0xb2) == 0)))))) {
                local_78 = *(int *)(param_1 + 0x43);
                local_d0 = (char *)0x0;
                uStack_c8 = (ulong)uStack_c8._4_4_ << 0x20;
                puVar3 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x42] != (undefined4 *)0x0) {
                  puVar3 = (undefined4 *)param_1[0x42];
                }
                local_80 = (undefined4 *)&DAT_0027266e;
                if (local_78 == 0) {
                  local_78 = 1;
                }
                else {
                  local_80 = puVar3;
                }
                local_c0 = 0;
                uStack_bc = 0;
                local_70 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
                  local_70 = (undefined4 *)param_1[0x44];
                }
                uStack_b8 = 0;
                local_68 = *(undefined4 *)(param_1 + 0x45);
                local_e0 = (char *)((long)&local_d8 + 4);
                uStack_b0 = 0;
                uStack_ac = 0;
                uStack_aa = 0;
                uStack_a9 = 0;
                local_a8 = (long *)((ulong)local_a8._4_4_ << 0x20);
                local_a0 = (undefined1  [8])0x0;
                local_98 = 0;
                local_90 = (undefined4 *)0x0;
                local_88 = 0;
                local_60 = (undefined4 *)0x0;
                local_58 = 0;
                local_d8 = 0;
                    /* try { // try from 010e6654 to 010e665f has its CatchHandler @ 010e6a88 */
                FUN_012244b0(&local_e0,&local_d0);
              }
              else {
                uStack_b8 = *(undefined4 *)(param_1 + 0x3b);
                local_d0 = "";
                if ((char *)param_1[0x38] != (char *)0x0) {
                  local_d0 = (char *)param_1[0x38];
                }
                uStack_c8 = CONCAT44(uStack_c8._4_4_,*(undefined4 *)(param_1 + 0x39));
                puVar3 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x3a] != (undefined4 *)0x0) {
                  puVar3 = (undefined4 *)param_1[0x3a];
                }
                puVar4 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x3c] != (undefined4 *)0x0) {
                  puVar4 = (undefined4 *)param_1[0x3c];
                }
                local_a8 = (long *)CONCAT44(local_a8._4_4_,*(undefined4 *)(param_1 + 0x3d));
                local_c0 = SUB84(puVar3,0);
                uStack_bc = (undefined4)((ulong)puVar3 >> 0x20);
                local_98 = *(undefined4 *)(param_1 + 0x3f);
                local_a0 = (undefined1  [8])&DAT_002bc31a;
                if ((undefined4 *)param_1[0x3e] != (undefined4 *)0x0) {
                  local_a0 = (undefined1  [8])param_1[0x3e];
                }
                uStack_b0 = SUB84(puVar4,0);
                uStack_ac = (undefined2)((ulong)puVar4 >> 0x20);
                uStack_aa = (undefined1)((ulong)puVar4 >> 0x30);
                uStack_a9 = (undefined1)((ulong)puVar4 >> 0x38);
                local_88 = *(undefined4 *)(param_1 + 0x41);
                local_90 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x40] != (undefined4 *)0x0) {
                  local_90 = (undefined4 *)param_1[0x40];
                }
                local_78 = *(int *)(param_1 + 0x43);
                local_80 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x42] != (undefined4 *)0x0) {
                  local_80 = (undefined4 *)param_1[0x42];
                }
                local_68 = *(undefined4 *)(param_1 + 0x45);
                local_70 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
                  local_70 = (undefined4 *)param_1[0x44];
                }
                local_58 = *(undefined4 *)(param_1 + 0x47);
                local_60 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x46] != (undefined4 *)0x0) {
                  local_60 = (undefined4 *)param_1[0x46];
                }
                local_e0 = (char *)((long)&local_d8 + 4);
                local_d8 = 0;
                    /* try { // try from 010e6730 to 010e673b has its CatchHandler @ 010e6ac8 */
                FUN_012244b0(&local_e0,&local_d0);
              }
              FUN_0121cd54(param_1 + 0x55,&local_e0,0,0x7fffffff);
              FUN_0121c4d4(&local_e0);
              if (((((*(int *)(param_1 + 0x13) == 0 && *(int *)(param_1 + 0x14) == 0) &&
                    (*(short *)((long)param_1 + 0xa4) == 0)) &&
                   (*(short *)((long)param_1 + 0xa6) == 0)) &&
                  (((*(short *)(param_1 + 0x15) == 0 && (*(short *)((long)param_1 + 0xaa) == 0)) &&
                   ((*(short *)((long)param_1 + 0xac) == 0 &&
                    ((*(short *)((long)param_1 + 0xae) == 0 && (*(short *)(param_1 + 0x16) == 0)))))
                   ))) && (*(short *)((long)param_1 + 0xb2) == 0)) {
                local_78 = *(int *)(param_1 + 0x43);
                local_d0 = (char *)0x0;
                uStack_c8 = (ulong)uStack_c8._4_4_ << 0x20;
                puVar3 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x42] != (undefined4 *)0x0) {
                  puVar3 = (undefined4 *)param_1[0x42];
                }
                local_80 = (undefined4 *)&DAT_0027266e;
                if (local_78 == 0) {
                  local_78 = 1;
                }
                else {
                  local_80 = puVar3;
                }
                local_c0 = 0;
                uStack_bc = 0;
                local_70 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
                  local_70 = (undefined4 *)param_1[0x44];
                }
                uStack_b8 = 0;
                local_68 = *(undefined4 *)(param_1 + 0x45);
                local_e0 = (char *)((long)&local_d8 + 4);
                uStack_b0 = 0;
                uStack_ac = 0;
                uStack_aa = 0;
                uStack_a9 = 0;
                local_a8 = (long *)((ulong)local_a8._4_4_ << 0x20);
                local_a0 = (undefined1  [8])0x0;
                local_98 = 0;
                local_90 = (undefined4 *)0x0;
                local_88 = 0;
                local_60 = (undefined4 *)0x0;
                local_58 = 0;
                local_d8 = 0;
                    /* try { // try from 010e6874 to 010e687f has its CatchHandler @ 010e6a84 */
                FUN_0122462c(&local_e0,&local_d0);
              }
              else {
                uStack_b8 = *(undefined4 *)(param_1 + 0x3b);
                local_d0 = "";
                if ((char *)param_1[0x38] != (char *)0x0) {
                  local_d0 = (char *)param_1[0x38];
                }
                uStack_c8 = CONCAT44(uStack_c8._4_4_,*(undefined4 *)(param_1 + 0x39));
                puVar3 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x3a] != (undefined4 *)0x0) {
                  puVar3 = (undefined4 *)param_1[0x3a];
                }
                puVar4 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x3c] != (undefined4 *)0x0) {
                  puVar4 = (undefined4 *)param_1[0x3c];
                }
                local_a8 = (long *)CONCAT44(local_a8._4_4_,*(undefined4 *)(param_1 + 0x3d));
                local_c0 = SUB84(puVar3,0);
                uStack_bc = (undefined4)((ulong)puVar3 >> 0x20);
                local_98 = *(undefined4 *)(param_1 + 0x3f);
                local_a0 = (undefined1  [8])&DAT_002bc31a;
                if ((undefined4 *)param_1[0x3e] != (undefined4 *)0x0) {
                  local_a0 = (undefined1  [8])param_1[0x3e];
                }
                uStack_b0 = SUB84(puVar4,0);
                uStack_ac = (undefined2)((ulong)puVar4 >> 0x20);
                uStack_aa = (undefined1)((ulong)puVar4 >> 0x30);
                uStack_a9 = (undefined1)((ulong)puVar4 >> 0x38);
                local_88 = *(undefined4 *)(param_1 + 0x41);
                local_90 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x40] != (undefined4 *)0x0) {
                  local_90 = (undefined4 *)param_1[0x40];
                }
                local_78 = *(int *)(param_1 + 0x43);
                local_80 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x42] != (undefined4 *)0x0) {
                  local_80 = (undefined4 *)param_1[0x42];
                }
                local_68 = *(undefined4 *)(param_1 + 0x45);
                local_70 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
                  local_70 = (undefined4 *)param_1[0x44];
                }
                local_58 = *(undefined4 *)(param_1 + 0x47);
                local_60 = &DAT_002bc31a;
                if ((undefined4 *)param_1[0x46] != (undefined4 *)0x0) {
                  local_60 = (undefined4 *)param_1[0x46];
                }
                local_e0 = (char *)((long)&local_d8 + 4);
                local_d8 = 0;
                    /* try { // try from 010e694c to 010e6957 has its CatchHandler @ 010e6ac4 */
                FUN_0122462c(&local_e0,&local_d0);
              }
              FUN_0121cd54(param_1 + 0x57,&local_e0,0,0x7fffffff);
              FUN_0121c4d4(&local_e0);
              FUN_010e7a40(param_1);
              return 1;
            }
            if (*(char *)(param_1 + 0x19) == '\0') {
              local_d0 = (char *)((long)&uStack_c8 + 4);
              local_c0 = 0;
              uStack_ac = 0;
              local_a8 = (long *)(local_a0 + 4);
              uStack_c8 = 0;
              uStack_b4 = 0;
              uStack_b2 = 0;
              uStack_b1 = 0;
              uStack_b0 = 0;
              uStack_bc = 0;
              uStack_b8 = 0;
              local_a0 = (undefined1  [8])0x0;
              FUN_0121cd54(param_1 + 0x12,&local_d0,0,0x7fffffff);
              param_1[0x15] = CONCAT17(uStack_b1,CONCAT16(uStack_b2,CONCAT24(uStack_b4,uStack_b8)));
              param_1[0x14] = CONCAT44(uStack_bc,local_c0);
              *(ulong *)((long)param_1 + 0xae) =
                   CONCAT26(uStack_ac,CONCAT42(uStack_b0,CONCAT11(uStack_b1,uStack_b2)));
              FUN_0121cd54(param_1 + 0x17,&local_a8,0,0x7fffffff);
              FUN_0121c4d4(&local_a8);
              FUN_0121c4d4(&local_d0);
            }
            uVar12 = FUN_010e6bd0(param_1);
            if ((uVar12 & 1) == 0) {
              FUN_0109f158(param_1 + 0x74);
              return 0;
            }
            if (*(int *)(param_1 + 0x34) == 0) {
              return 1;
            }
            FUN_010e76c0(&local_158,"/builds/master/acrobits/ali/src/ali_net_http.cpp",0x6e200000030
                         ,param_1,&LAB_010e779c,0);
                    /* try { // try from 010e6a48 to 010e6a53 has its CatchHandler @ 010e6a8c */
            FUN_010e44b0(param_1 + 0x7a,&local_158,*(undefined4 *)(param_1 + 0x34));
            if (local_158 != (long *)0x0) {
              (**(code **)(*local_158 + 8))();
            }
            return 1;
          }
        }
      }
    }
  }
  local_e0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
  local_d0 = "Unsupported scheme.";
  local_d8 = 0x6a200000030;
  uStack_c8 = CONCAT44(uStack_c8._4_4_,0x13);
  FUN_0121c414(auStack_120,&local_d0);
                    /* try { // try from 010e6234 to 010e624f has its CatchHandler @ 010e6af0 */
  FUN_010e5868(param_1,1,&PTR_PTR_0141d748,&local_e0,auStack_120);
  puVar11 = auStack_120;
LAB_010e6254:
  FUN_0121c4d4(puVar11);
  return 0;
}

