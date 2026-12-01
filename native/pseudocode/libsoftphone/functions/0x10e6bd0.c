// rea decompile_all
// name: FUN_010e6bd0
// address: 0x10e6bd0
// body: available
// range: 0x10e6bd0-0x10e761f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010e6bd0(undefined8 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auStack_208 [16];
  undefined **local_1f8;
  undefined8 *puStack_1f0;
  code *local_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined3 uStack_1d4;
  undefined ***local_1d0;
  undefined4 *local_1c8;
  undefined4 local_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 *local_1a8;
  undefined4 local_1a0;
  undefined2 local_198 [4];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined7 uStack_178;
  undefined1 uStack_171;
  undefined7 uStack_170;
  long *local_168;
  undefined1 auStack_160 [16];
  undefined4 *local_150;
  int local_148;
  char *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined1 auStack_120 [16];
  undefined4 *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  int local_d8;
  undefined4 local_d4;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined4 uStack_cc;
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  undefined2 uStack_ba;
  ulong local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  int local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  puVar9 = param_1 + 0x3e;
  FUN_0121cbc8(param_1 + 0x49,puVar9,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x4b,param_1 + 0x42,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x4d,param_1 + 0x38,0,0x7fffffff);
  pbVar3 = (byte *)&DAT_002bc31a;
  if ((byte *)param_1[0x4d] != (byte *)0x0) {
    pbVar3 = (byte *)param_1[0x4d];
  }
  local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,(int)local_e0);
  if (*(int *)(param_1 + 0x4e) == 5) {
    bVar4 = pbVar3[4];
    uVar11 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar11 = (uint)bVar4;
    }
    local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,(int)local_e0);
    if (uVar11 == 0x73) {
      bVar4 = pbVar3[3];
      uVar11 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar11 = (uint)bVar4;
      }
      local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,(int)local_e0);
      if (uVar11 == 0x70) {
        bVar4 = pbVar3[2];
        uVar11 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar11 = (uint)bVar4;
        }
        local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,(int)local_e0);
        if (uVar11 == 0x74) {
          bVar4 = pbVar3[1];
          uVar11 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar11 = (uint)bVar4;
          }
          local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,(int)local_e0);
          if (uVar11 == 0x74) {
            bVar4 = *pbVar3;
            uVar11 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar11 = (uint)bVar4;
            }
            local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,(int)local_e0);
            if (uVar11 == 0x68) {
              local_e0 = &local_d4;
              uStack_d0 = 0;
              uStack_ce = 0;
              uStack_bc = 0;
              local_b8 = (long)&local_b0 + 4;
              local_d8 = 0;
              local_d4 = 0;
              uStack_c4 = 0;
              uStack_c2 = 0;
              uStack_c0 = 0;
              uStack_cc = 0;
              uStack_c8 = 0;
              uStack_c6 = 0;
              local_b0 = (undefined4 *)0x0;
              FUN_0121cd54(param_1 + 0x12,&local_e0,0,0x7fffffff);
              param_1[0x15] = CONCAT26(uStack_c2,CONCAT24(uStack_c4,CONCAT22(uStack_c6,uStack_c8)));
              param_1[0x14] = CONCAT44(uStack_cc,CONCAT22(uStack_ce,uStack_d0));
              *(ulong *)((long)param_1 + 0xae) = CONCAT26(uStack_bc,CONCAT42(uStack_c0,uStack_c2));
              FUN_0121cd54(param_1 + 0x17,&local_b8,0,0x7fffffff);
              FUN_0121c4d4(&local_b8);
              FUN_0121c4d4(&local_e0);
            }
          }
        }
      }
    }
  }
  if ((((((*(int *)(param_1 + 0x13) == 0 && *(int *)(param_1 + 0x14) == 0) &&
         (*(short *)((long)param_1 + 0xa4) == 0)) && (*(short *)((long)param_1 + 0xa6) == 0)) &&
       ((*(short *)(param_1 + 0x15) == 0 && (*(short *)((long)param_1 + 0xaa) == 0)))) &&
      ((*(short *)((long)param_1 + 0xac) == 0 &&
       ((*(short *)((long)param_1 + 0xae) == 0 && (*(short *)(param_1 + 0x16) == 0)))))) &&
     (*(short *)((long)param_1 + 0xb2) == 0)) {
    FUN_0121cbc8(param_1 + 0x4f,puVar9,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0x51,param_1 + 0x40,0,0x7fffffff);
    local_88 = *(int *)(param_1 + 0x43);
    local_e0._0_4_ = 0;
    local_e0._4_4_ = 0;
    local_d8 = 0;
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x42] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[0x42];
    }
    bVar5 = local_88 == 0;
    if (bVar5) {
      local_88 = 1;
    }
    local_90 = (undefined4 *)&DAT_0027266e;
    if (!bVar5) {
      local_90 = puVar1;
    }
    uStack_d0 = 0;
    uStack_ce = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c6 = 0;
    local_78 = *(undefined4 *)(param_1 + 0x45);
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_ba = 0;
    local_b8 = local_b8 & 0xffffffff00000000;
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
      local_80 = (undefined4 *)param_1[0x44];
    }
    local_f0 = (char *)((long)&local_e8 + 4);
    local_b0 = (undefined4 *)0x0;
    local_a8 = 0;
    local_a0 = (undefined4 *)0x0;
    local_98 = 0;
    local_70 = (undefined4 *)0x0;
    local_68 = 0;
    local_e8 = 0;
                    /* try { // try from 010e6ea8 to 010e6eb3 has its CatchHandler @ 010e7624 */
    FUN_012244b0(&local_f0,&local_e0);
    FUN_0121cd54(param_1 + 0x55,&local_f0,0,0x7fffffff);
    FUN_0121c4d4(&local_f0);
    local_e0._0_4_ = 0;
    local_e0._4_4_ = 0;
    local_88 = *(int *)(param_1 + 0x43);
    local_d8 = 0;
    uStack_d0 = 0;
    uStack_ce = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c6 = 0;
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x42] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[0x42];
    }
    bVar5 = local_88 == 0;
    if (bVar5) {
      local_88 = 1;
    }
    local_90 = (undefined4 *)&DAT_0027266e;
    if (!bVar5) {
      local_90 = puVar1;
    }
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_ba = 0;
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
      local_80 = (undefined4 *)param_1[0x44];
    }
    local_b8 = local_b8 & 0xffffffff00000000;
    local_78 = *(undefined4 *)(param_1 + 0x45);
    local_f0 = (char *)((long)&local_e8 + 4);
    local_b0 = (undefined4 *)0x0;
    local_a8 = 0;
    local_a0 = (undefined4 *)0x0;
    local_98 = 0;
    local_70 = (undefined4 *)0x0;
    local_68 = 0;
    local_e8 = 0;
                    /* try { // try from 010e6f48 to 010e6f53 has its CatchHandler @ 010e7620 */
    FUN_0122462c(&local_f0,&local_e0);
  }
  else {
    local_100 = &DAT_002bc31a;
    local_f8 = 0;
    FUN_010bbbe0(&local_e0,param_1 + 0x12,&local_100);
    FUN_0121cd54(param_1 + 0x4f,&local_e0,0,0x7fffffff);
    FUN_0121c4d4(&local_e0);
    local_d4 = 0;
    uStack_d0 = 0;
    local_e0._4_4_ = 0;
    local_d8 = 0;
    uStack_ce = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    local_e0._0_4_ = 1;
                    /* try { // try from 010e6fb0 to 010e6fb7 has its CatchHandler @ 010e769c */
    FUN_0104f968(&local_e0,*(undefined2 *)((long)param_1 + 0xb4));
    local_e8 = CONCAT44(local_e8._4_4_,(int)local_e0 + -1);
    local_f0 = (char *)((ulong)&local_e0 | 4);
    FUN_0121cc9c(param_1 + 0x51,&local_f0);
    local_d8 = *(int *)(param_1 + 0x39);
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x38] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[0x38];
    }
    uStack_c8 = (undefined2)*(undefined4 *)(param_1 + 0x3b);
    uStack_c6 = (undefined2)((uint)*(undefined4 *)(param_1 + 0x3b) >> 0x10);
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x3a] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_1[0x3a];
    }
    local_e0._0_4_ = (int)puVar1;
    local_e0._4_4_ = (undefined4)((ulong)puVar1 >> 0x20);
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x3c] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[0x3c];
    }
    uStack_d0 = SUB82(puVar2,0);
    uStack_ce = (undefined2)((ulong)puVar2 >> 0x10);
    uStack_cc = (undefined4)((ulong)puVar2 >> 0x20);
    local_a8 = *(undefined4 *)(param_1 + 0x3f);
    local_b0 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x3e] != (undefined4 *)0x0) {
      local_b0 = (undefined4 *)param_1[0x3e];
    }
    uStack_c0 = SUB84(puVar1,0);
    uStack_bc = (undefined2)((ulong)puVar1 >> 0x20);
    uStack_ba = (undefined2)((ulong)puVar1 >> 0x30);
    local_98 = *(undefined4 *)(param_1 + 0x41);
    local_a0 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x40] != (undefined4 *)0x0) {
      local_a0 = (undefined4 *)param_1[0x40];
    }
    local_88 = *(int *)(param_1 + 0x43);
    local_90 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x42] != (undefined4 *)0x0) {
      local_90 = (undefined4 *)param_1[0x42];
    }
    local_78 = *(undefined4 *)(param_1 + 0x45);
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
      local_80 = (undefined4 *)param_1[0x44];
    }
    local_68 = *(undefined4 *)(param_1 + 0x47);
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x46] != (undefined4 *)0x0) {
      local_70 = (undefined4 *)param_1[0x46];
    }
    local_f0 = (char *)((long)&local_e8 + 4);
    local_e8 = 0;
                    /* try { // try from 010e70a0 to 010e70ab has its CatchHandler @ 010e7690 */
    local_b8._0_4_ = *(undefined4 *)(param_1 + 0x3d);
    FUN_012244b0(&local_f0,&local_e0);
    FUN_0121cd54(param_1 + 0x55,&local_f0,0,0x7fffffff);
    FUN_0121c4d4(&local_f0);
    local_d8 = *(int *)(param_1 + 0x39);
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x38] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[0x38];
    }
    uStack_c8 = (undefined2)*(undefined4 *)(param_1 + 0x3b);
    uStack_c6 = (undefined2)((uint)*(undefined4 *)(param_1 + 0x3b) >> 0x10);
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x3a] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_1[0x3a];
    }
    local_e0._0_4_ = (int)puVar1;
    local_e0._4_4_ = (undefined4)((ulong)puVar1 >> 0x20);
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x3c] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[0x3c];
    }
    local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(param_1 + 0x3d));
    uStack_d0 = SUB82(puVar2,0);
    uStack_ce = (undefined2)((ulong)puVar2 >> 0x10);
    uStack_cc = (undefined4)((ulong)puVar2 >> 0x20);
    local_a8 = *(undefined4 *)(param_1 + 0x3f);
    local_b0 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x3e] != (undefined4 *)0x0) {
      local_b0 = (undefined4 *)param_1[0x3e];
    }
    uStack_c0 = SUB84(puVar1,0);
    uStack_bc = (undefined2)((ulong)puVar1 >> 0x20);
    uStack_ba = (undefined2)((ulong)puVar1 >> 0x30);
    local_98 = *(undefined4 *)(param_1 + 0x41);
    local_a0 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x40] != (undefined4 *)0x0) {
      local_a0 = (undefined4 *)param_1[0x40];
    }
    local_88 = *(int *)(param_1 + 0x43);
    local_90 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x42] != (undefined4 *)0x0) {
      local_90 = (undefined4 *)param_1[0x42];
    }
    local_78 = *(undefined4 *)(param_1 + 0x45);
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
      local_80 = (undefined4 *)param_1[0x44];
    }
    local_68 = *(undefined4 *)(param_1 + 0x47);
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x46] != (undefined4 *)0x0) {
      local_70 = (undefined4 *)param_1[0x46];
    }
    local_f0 = (char *)((long)&local_e8 + 4);
    local_e8 = 0;
                    /* try { // try from 010e7194 to 010e719f has its CatchHandler @ 010e768c */
    FUN_0122462c(&local_f0,&local_e0);
  }
  FUN_0121cd54(param_1 + 0x57,&local_f0,0,0x7fffffff);
  FUN_0121c4d4(&local_f0);
  local_108 = *(undefined4 *)(param_1 + 0x39);
  local_110 = &DAT_002bc31a;
  if ((undefined4 *)param_1[0x38] != (undefined4 *)0x0) {
    local_110 = (undefined4 *)param_1[0x38];
  }
  FUN_0121c350(auStack_120,puVar9,0,0x7fffffff);
  local_128 = *(undefined4 *)(param_1 + 0x41);
  local_130 = &DAT_002bc31a;
  if ((undefined4 *)param_1[0x40] != (undefined4 *)0x0) {
    local_130 = (undefined4 *)param_1[0x40];
  }
                    /* try { // try from 010e7204 to 010e7217 has its CatchHandler @ 010e76ac */
  FUN_010e783c(param_1 + 0x59,&local_110,auStack_120,&local_130);
  FUN_0121c4d4(auStack_120);
  if (param_1[1] != 0) {
    FUN_010f49fc(&local_e0,param_1[1],param_1 + 0x49,param_1 + 0x4b);
    if (local_d8 != 0) {
      local_148 = local_d8;
      local_150 = &DAT_002bc31a;
      if ((undefined4 *)CONCAT44(local_e0._4_4_,(int)local_e0) != (undefined4 *)0x0) {
        local_150 = (undefined4 *)CONCAT44(local_e0._4_4_,(int)local_e0);
      }
      local_140 = "Cookie";
      local_138 = 6;
                    /* try { // try from 010e7268 to 010e7277 has its CatchHandler @ 010e766c */
      FUN_009b3934(param_1 + 0x59,&local_140,&local_150);
    }
    FUN_0121c4d4(&local_e0);
  }
  uVar12 = 2;
  pbVar3 = (byte *)&DAT_002bc31a;
  if ((byte *)param_1[0x4d] != (byte *)0x0) {
    pbVar3 = (byte *)param_1[0x4d];
  }
  if (*(int *)(param_1 + 0x4e) == 5) {
    bVar4 = pbVar3[4];
    uVar11 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar11 = (uint)bVar4;
    }
    if (uVar11 == 0x73) {
      bVar4 = pbVar3[3];
      uVar11 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar11 = (uint)bVar4;
      }
      if (uVar11 == 0x70) {
        bVar4 = pbVar3[2];
        uVar11 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar11 = (uint)bVar4;
        }
        if (uVar11 == 0x74) {
          bVar4 = pbVar3[1];
          uVar11 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar11 = (uint)bVar4;
          }
          uVar12 = 2;
          if (uVar11 == 0x74) {
            bVar4 = *pbVar3;
            uVar11 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar11 = (uint)bVar4;
            }
            uVar12 = 2;
            if (uVar11 == 0x68) {
              uVar12 = 3;
            }
          }
          goto LAB_010e733c;
        }
      }
    }
    uVar12 = 2;
  }
LAB_010e733c:
  *(undefined4 *)((long)param_1 + 0x2c) = uVar12;
  *(undefined4 *)(param_1 + 4) = 2;
  iVar6 = FUN_010aa404(*param_1,param_1 + 4);
  *(int *)(param_1 + 0x35) = iVar6;
  if (iVar6 == -1) {
    uVar13 = FUN_0107e9fc(3);
    local_f0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_e0._0_4_ = 0x271254;
    local_e0._4_4_ = 0;
    local_e8 = 0x96700000030;
    local_d8 = 0x15;
    FUN_0121c414(auStack_160,&local_e0);
                    /* try { // try from 010e751c to 010e7533 has its CatchHandler @ 010e765c */
    FUN_010e5868(param_1,3,uVar13,&local_f0,auStack_160);
    puVar10 = auStack_160;
  }
  else {
    FUN_010aaf30(*param_1,iVar6,param_1 + 0xb);
    uVar13 = *param_1;
    plVar7 = (long *)param_1[0x21];
    local_168 = (long *)0x0;
    uVar12 = *(undefined4 *)(param_1 + 0x35);
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    local_180 = 0;
    uStack_171 = 0;
    uStack_170 = 0;
    if (plVar7 != (long *)0x0) {
      local_168 = (long *)(**(code **)(*plVar7 + 8))(plVar7,&local_190);
    }
                    /* try { // try from 010e73a0 to 010e73af has its CatchHandler @ 010e7678 */
    FUN_010ad124(uVar13,uVar12,&local_190);
    if (local_168 != (long *)0x0) {
                    /* try { // try from 010e73c0 to 010e73c7 has its CatchHandler @ 010e7668 */
      (**(code **)(*local_168 + 0x18))(local_168,&local_190);
      local_168 = (long *)0x0;
    }
    local_1a0 = *(undefined4 *)(param_1 + 0x52);
    local_198[0] = 0;
    local_1a8 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x51] != (undefined4 *)0x0) {
      local_1a8 = (undefined4 *)param_1[0x51];
    }
    uVar8 = FUN_010a3c6c(local_198,&local_1a8);
    if ((uVar8 & 1) == 0) {
      local_f0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
      local_e0._0_4_ = 0x2b2c36;
      local_e0._4_4_ = 0;
      local_e8 = 0x97d00000030;
      local_d8 = 0x14;
      FUN_0121c414(auStack_1b8,&local_e0);
                    /* try { // try from 010e7574 to 010e758f has its CatchHandler @ 010e7638 */
      FUN_010e5868(param_1,1,&PTR_PTR_0141d748,&local_f0,auStack_1b8);
      puVar10 = auStack_1b8;
    }
    else {
      local_1c0 = *(undefined4 *)(param_1 + 0x50);
      uVar13 = *param_1;
      local_1c8 = &DAT_002bc31a;
      if ((undefined4 *)param_1[0x4f] != (undefined4 *)0x0) {
        local_1c8 = (undefined4 *)param_1[0x4f];
      }
      uVar12 = *(undefined4 *)(param_1 + 0x35);
      FUN_010a4c58(&local_e0,&local_1c8,local_198[0]);
      uStack_1d4 = 0;
      uStack_1d8 = 0;
      local_1f8 = &PTR_LAB_013f3d18;
      local_1d0 = &local_1f8;
      local_1e8 = FUN_010ea128;
      uStack_1e0 = 0;
                    /* try { // try from 010e7454 to 010e7467 has its CatchHandler @ 010e7644 */
      puStack_1f0 = param_1;
      uVar8 = FUN_010aafe4(uVar13,uVar12,&local_e0,&local_1f8);
      if (local_1d0 != (undefined ***)0x0) {
                    /* try { // try from 010e747c to 010e7483 has its CatchHandler @ 010e7634 */
        (*(code *)(*local_1d0)[3])(local_1d0,&local_1f8);
        local_1d0 = (undefined ***)0x0;
      }
      FUN_0121c4d4(&local_b8);
      FUN_0121c4d4(&local_e0);
      if ((uVar8 & 1) != 0) {
        if (*(int *)(param_1 + 0x48) != 1) {
          *(undefined4 *)(param_1 + 0x48) = 1;
        }
        puVar9 = (undefined8 *)param_1[0x27];
        if (puVar9 != (undefined8 *)0x0) {
          (**(code **)*puVar9)(puVar9,param_1 + 0x4f,local_198[0]);
        }
        return 1;
      }
      uVar13 = FUN_0107e9fc(3);
      local_f0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
      local_e0._0_4_ = 0x27126a;
      local_e0._4_4_ = 0;
      local_e8 = 0x98a00000030;
      local_d8 = 0xf;
      FUN_0121c414(auStack_208,&local_e0);
                    /* try { // try from 010e75dc to 010e75f3 has its CatchHandler @ 010e7628 */
      FUN_010e5868(param_1,3,uVar13,&local_f0,auStack_208);
      puVar10 = auStack_208;
    }
  }
  FUN_0121c4d4(puVar10);
  return 0;
}

