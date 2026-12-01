// rea decompile_all
// name: FUN_0110af08
// address: 0x110af08
// body: available
// range: 0x110af08-0x110bbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0110af08(long *param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  long lVar14;
  short *psVar15;
  undefined *puVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined *puVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_310;
  undefined4 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  char *local_2d0;
  undefined4 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined *local_290;
  undefined4 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  char *local_250;
  undefined4 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined *local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  undefined *local_1a0;
  undefined4 local_198;
  undefined *local_190;
  undefined4 local_188;
  undefined *local_180;
  undefined4 local_178;
  undefined *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  undefined *local_130;
  undefined4 local_128;
  undefined *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  long local_88;
  char *local_80;
  undefined8 uStack_78;
  
  pvVar8 = operator_new(0x30);
  local_80 = "Response";
  uStack_78 = CONCAT44(uStack_78._4_4_,8);
                    /* try { // try from 0110af58 to 0110af5f has its CatchHandler @ 0110bd20 */
  local_88 = FUN_0121b4a8(&local_80);
                    /* try { // try from 0110af64 to 0110af6f has its CatchHandler @ 0110bcec */
  FUN_0122c578(pvVar8,&local_88);
  *param_1 = (long)pvVar8;
  if (*(int *)(local_88 + -4) != 0) {
    pvVar8 = (void *)(local_88 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar6 == 1) {
      operator_delete__(pvVar8);
    }
  }
  uStack_98 = param_2[1];
  local_a0 = (char *)*param_2;
  local_a8 = 4;
  local_b0 = &DAT_002984e6;
                    /* try { // try from 0110afc4 to 0110afdf has its CatchHandler @ 0110bd3c */
  lVar9 = FUN_008ad5b4(*param_1 + 0x20,&local_b0);
  uStack_78 = uStack_98;
  local_80 = local_a0;
  uVar10 = FUN_0121b4a8(&local_80);
  lVar14 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar10;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar8 = (void *)(lVar14 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar6 == 1) {
      operator_delete__(pvVar8);
    }
  }
  uStack_b8 = param_3[1];
  local_c0 = (char *)*param_3;
  local_c8 = 6;
  local_d0 = "phrase";
                    /* try { // try from 0110b034 to 0110b04f has its CatchHandler @ 0110bd38 */
  lVar9 = FUN_008ad5b4(*param_1 + 0x20,&local_d0);
  uStack_78 = uStack_b8;
  local_80 = local_c0;
  uVar10 = FUN_0121b4a8(&local_80);
  lVar14 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar10;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar8 = (void *)(lVar14 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar6 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_e8 = 8;
  local_d8 = 7;
  plVar1 = (long *)(param_4 + 0x10);
  local_e0 = "Headers";
  local_f0 = "Via-List";
  local_100 = &DAT_00273bb5;
  local_f8 = 3;
                    /* try { // try from 0110b0c0 to 0110b0d3 has its CatchHandler @ 0110bce8 */
  lVar9 = FUN_0122c160(plVar1,&local_e0,&local_f0,&local_100);
  param_4 = param_4 + 0x20;
  local_108 = 9;
  local_110 = "transport";
                    /* try { // try from 0110b0f0 to 0110b0fb has its CatchHandler @ 0110bce4 */
  lVar14 = FUN_008f6710(param_4,&local_110);
  psVar15 = *(short **)(lVar14 + 8);
  if (((*(int *)(psVar15 + -2) != 3) || (lVar9 == 0)) ||
     (*psVar15 != 0x6475 || (char)psVar15[1] != 'p')) {
    local_148 = 9;
    local_150 = "host-name";
                    /* try { // try from 0110b1e4 to 0110b1ef has its CatchHandler @ 0110bc68 */
    lVar9 = FUN_008f6710(param_4,&local_150);
    lVar9 = *(long *)(lVar9 + 8);
    if (*(int *)(lVar9 + -4) != 0) {
      FUN_013a0a00(1,lVar9 + -8);
    }
    local_160 = "host-name";
    local_158 = 9;
                    /* try { // try from 0110b21c to 0110b223 has its CatchHandler @ 0110bc54 */
    lVar14 = FUN_008ad5b4(*param_1 + 0x20,&local_160);
    lVar11 = *(long *)(lVar14 + 8);
    *(long *)(lVar14 + 8) = lVar9;
    if (*(int *)(lVar11 + -4) != 0) {
      pvVar8 = (void *)(lVar11 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar6 == 1) {
        operator_delete__(pvVar8);
      }
    }
    local_168 = 4;
    local_170 = &DAT_0029e439;
                    /* try { // try from 0110b268 to 0110b273 has its CatchHandler @ 0110bc50 */
    lVar9 = FUN_008f6710(param_4,&local_170);
    lVar9 = *(long *)(lVar9 + 8);
    if (*(int *)(lVar9 + -4) != 0) {
      FUN_013a0a00(1,lVar9 + -8);
    }
    local_180 = &DAT_0029e439;
    local_178 = 4;
                    /* try { // try from 0110b2a0 to 0110b2a7 has its CatchHandler @ 0110bc4c */
    lVar14 = FUN_008ad5b4(*param_1 + 0x20,&local_180);
    lVar11 = *(long *)(lVar14 + 8);
    *(long *)(lVar14 + 8) = lVar9;
    if (*(int *)(lVar11 + -4) != 0) {
      pvVar8 = (void *)(lVar11 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar6 == 1) {
        operator_delete__(pvVar8);
      }
    }
    local_188 = 4;
    local_190 = &DAT_00277c5c;
                    /* try { // try from 0110b2ec to 0110b2f7 has its CatchHandler @ 0110bc48 */
    lVar9 = FUN_008f6710(param_4,&local_190);
    lVar9 = *(long *)(lVar9 + 8);
    if (*(int *)(lVar9 + -4) != 0) {
      FUN_013a0a00(1,lVar9 + -8);
    }
    local_1a0 = &DAT_00277c5c;
    local_198 = 4;
                    /* try { // try from 0110b324 to 0110b32b has its CatchHandler @ 0110bc44 */
    lVar14 = FUN_008ad5b4(*param_1 + 0x20,&local_1a0);
    puVar16 = *(undefined **)(lVar14 + 8);
    *(long *)(lVar14 + 8) = lVar9;
    iVar6 = *(int *)(puVar16 + -4);
    goto joined_r0x0110b338;
  }
  plVar2 = (long *)(lVar9 + 0x10);
  local_80 = "Params";
  uStack_78 = CONCAT44(uStack_78._4_4_,6);
                    /* try { // try from 0110b14c to 0110b16f has its CatchHandler @ 0110bc40 */
  uVar7 = FUN_0122bc3c(plVar2,&local_80,0xffffffff);
  if (((int)uVar7 < 0) || (lVar14 = *(long *)(*plVar2 + (ulong)uVar7 * 8), lVar14 == 0)) {
    lVar14 = FUN_0122c33c();
  }
  uVar7 = *(uint *)(lVar14 + 0x28);
  lVar14 = *(long *)(lVar14 + 0x20);
  if (uVar7 == 0) {
    uVar21 = 0;
LAB_0110b348:
    if (((uint)uVar21 == uVar7) ||
       (lVar14 = *(long *)(lVar14 + (long)(int)(uint)uVar21 * 8), lVar14 == 0)) goto LAB_0110b358;
  }
  else {
    uVar21 = 0;
    do {
      pvVar8 = (void *)**(undefined8 **)(lVar14 + uVar21 * 8);
      iVar4 = *(int *)((long)pvVar8 + -4);
      bVar5 = iVar4 == 5;
      iVar6 = iVar4;
      if (4 < iVar4) {
        iVar6 = 5;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar8,"maddr",(long)iVar6);
        bVar5 = false;
        if (iVar6 == 0) {
          bVar5 = iVar4 == 5;
        }
      }
      if (bVar5) goto LAB_0110b348;
      uVar21 = uVar21 + 1;
    } while (uVar7 != uVar21);
LAB_0110b358:
    uStack_78 = CONCAT44(uStack_78._4_4_,6);
    local_80 = "Params";
                    /* try { // try from 0110b36c to 0110b38f has its CatchHandler @ 0110bc38 */
    uVar7 = FUN_0122bc3c(plVar2,&local_80,0xffffffff);
    if (((int)uVar7 < 0) || (lVar14 = *(long *)(*plVar2 + (ulong)uVar7 * 8), lVar14 == 0)) {
      lVar14 = FUN_0122c33c();
    }
    uVar7 = *(uint *)(lVar14 + 0x28);
    lVar14 = *(long *)(lVar14 + 0x20);
    if (uVar7 == 0) {
      uVar21 = 0;
LAB_0110b3f0:
      if (((uint)uVar21 != uVar7) &&
         (lVar14 = *(long *)(lVar14 + (long)(int)(uint)uVar21 * 8), lVar14 != 0)) goto LAB_0110b420;
    }
    else {
      uVar21 = 0;
      do {
        pvVar8 = (void *)**(undefined8 **)(lVar14 + uVar21 * 8);
        iVar4 = *(int *)((long)pvVar8 + -4);
        bVar5 = iVar4 == 8;
        iVar6 = iVar4;
        if (7 < iVar4) {
          iVar6 = 8;
        }
        if (iVar6 != 0) {
          iVar6 = memcmp(pvVar8,"received",(long)iVar6);
          bVar5 = false;
          if (iVar6 == 0) {
            bVar5 = iVar4 == 8;
          }
        }
        if (bVar5) goto LAB_0110b3f0;
        uVar21 = uVar21 + 1;
      } while (uVar7 != uVar21);
    }
    local_120 = &DAT_0029e439;
    local_118 = 4;
                    /* try { // try from 0110b418 to 0110b41f has its CatchHandler @ 0110bbe0 */
    lVar14 = FUN_008f6710(lVar9 + 0x20,&local_120);
  }
LAB_0110b420:
  lVar14 = *(long *)(lVar14 + 8);
  if (*(int *)(lVar14 + -4) != 0) {
    FUN_013a0a00(1,lVar14 + -8);
  }
  local_128 = 4;
  local_130 = &DAT_0029e439;
                    /* try { // try from 0110b454 to 0110b45b has its CatchHandler @ 0110bc24 */
  lVar11 = FUN_008ad5b4(*param_1 + 0x20,&local_130);
  lVar17 = *(long *)(lVar11 + 8);
  *(long *)(lVar11 + 8) = lVar14;
  if (*(int *)(lVar17 + -4) != 0) {
    pvVar8 = (void *)(lVar17 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar6 == 1) {
      operator_delete__(pvVar8);
    }
  }
  uStack_78 = CONCAT44(uStack_78._4_4_,6);
  local_80 = "Params";
                    /* try { // try from 0110b4a0 to 0110b4c3 has its CatchHandler @ 0110bc3c */
  uVar7 = FUN_0122bc3c(plVar2,&local_80,0xffffffff);
  if (((int)uVar7 < 0) || (lVar14 = *(long *)(*plVar2 + (ulong)uVar7 * 8), lVar14 == 0)) {
    lVar14 = FUN_0122c33c();
  }
  uVar7 = *(uint *)(lVar9 + 0x28);
  if (uVar7 != 0) {
    lVar9 = *(long *)(lVar9 + 0x20);
    uVar21 = 0;
    do {
      pvVar8 = (void *)**(undefined8 **)(lVar9 + uVar21 * 8);
      iVar4 = *(int *)((long)pvVar8 + -4);
      bVar5 = iVar4 == 4;
      iVar6 = iVar4;
      if (3 < iVar4) {
        iVar6 = 4;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar8,&DAT_00277c5c,(long)iVar6);
        bVar5 = false;
        if (iVar6 == 0) {
          bVar5 = iVar4 == 4;
        }
      }
      if (bVar5) {
        if ((-1 < (int)uVar21) && ((int)uVar21 < (int)uVar7)) {
          puVar12 = *(undefined **)(*(long *)(lVar9 + uVar21 * 8) + 8);
          if (*(int *)(puVar12 + -4) != 0) {
            FUN_013a0a00(1,puVar12 + -8);
          }
          goto LAB_0110b580;
        }
        break;
      }
      uVar21 = uVar21 + 1;
    } while (uVar7 != uVar21);
  }
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
  local_80 = "5060";
                    /* try { // try from 0110b56c to 0110b573 has its CatchHandler @ 0110bbe4 */
  puVar12 = (undefined *)FUN_0121b4a8(&local_80);
LAB_0110b580:
  uVar7 = *(uint *)(lVar14 + 0x28);
  puVar20 = puVar12;
  if (uVar7 == 0) {
    puVar16 = &DAT_003217e4;
  }
  else {
    lVar9 = *(long *)(lVar14 + 0x20);
    uVar21 = 0;
    do {
      pvVar8 = (void *)**(undefined8 **)(lVar9 + uVar21 * 8);
      iVar4 = *(int *)((long)pvVar8 + -4);
      bVar5 = iVar4 == 5;
      iVar6 = iVar4;
      if (4 < iVar4) {
        iVar6 = 5;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar8,"rport",(long)iVar6);
        bVar5 = false;
        if (iVar6 == 0) {
          bVar5 = iVar4 == 5;
        }
      }
      if (bVar5) {
        puVar16 = &DAT_003217e4;
        if (-1 < (int)uVar21) {
          if ((int)uVar21 < (int)uVar7) {
            puVar20 = *(undefined **)(*(long *)(lVar9 + uVar21 * 8) + 8);
            if (*(int *)(puVar20 + -4) != 0) {
              FUN_013a0a00(1,puVar20 + -8);
            }
            puVar16 = puVar12;
          }
          goto LAB_0110b66c;
        }
        break;
      }
      uVar21 = uVar21 + 1;
    } while (uVar7 != uVar21);
    puVar16 = &DAT_003217e4;
  }
LAB_0110b66c:
  local_138 = 4;
  local_140 = &DAT_00277c5c;
                    /* try { // try from 0110b688 to 0110b68f has its CatchHandler @ 0110bbe8 */
  lVar9 = FUN_008ad5b4(*param_1 + 0x20,&local_140);
  lVar14 = *(long *)(lVar9 + 8);
  *(undefined **)(lVar9 + 8) = puVar20;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar8 = (void *)(lVar14 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar6 == 1) {
      operator_delete__(pvVar8);
    }
  }
  iVar6 = *(int *)(puVar16 + -4);
joined_r0x0110b338:
  if (iVar6 != 0) {
    iVar6 = FUN_013a0a00(0xffffffff,puVar16 + -8);
    if (iVar6 == 1) {
      operator_delete__(puVar16 + -8);
    }
  }
  local_1b0 = "transport";
  local_1a8 = 9;
                    /* try { // try from 0110b6f4 to 0110b6ff has its CatchHandler @ 0110bce0 */
  lVar9 = FUN_008f6710(param_4,&local_1b0);
  lVar9 = *(long *)(lVar9 + 8);
  if (*(int *)(lVar9 + -4) != 0) {
    FUN_013a0a00(1,lVar9 + -8);
  }
  local_1c0 = "transport";
  local_1b8 = 9;
                    /* try { // try from 0110b72c to 0110b733 has its CatchHandler @ 0110bcb0 */
  lVar14 = FUN_008ad5b4(*param_1 + 0x20,&local_1c0);
  lVar11 = *(long *)(lVar14 + 8);
  *(long *)(lVar14 + 8) = lVar9;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar8 = (void *)(lVar11 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar6 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_80 = "Headers";
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
                    /* try { // try from 0110b770 to 0110b793 has its CatchHandler @ 0110bd34 */
  uVar7 = FUN_0122bc3c(plVar1,&local_80,0xffffffff);
  if (((int)uVar7 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  local_1d0 = "Headers";
  local_1c8 = 7;
                    /* try { // try from 0110b7ac to 0110b7b3 has its CatchHandler @ 0110bcac */
  lVar14 = FUN_0081a9b4(*param_1 + 0x10,&local_1d0);
  plVar1 = (long *)(lVar9 + 0x10);
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
  local_80 = "From";
                    /* try { // try from 0110b7d0 to 0110b7ff has its CatchHandler @ 0110bd50 */
  uVar7 = FUN_0122bc3c(plVar1,&local_80,0xffffffff);
  if (((int)uVar7 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  FUN_0122c3d4(&local_200,lVar9);
  lVar14 = lVar14 + 0x10;
  local_210 = &DAT_0027ede6;
  local_208 = 4;
                    /* try { // try from 0110b810 to 0110b81b has its CatchHandler @ 0110bc9c */
  puVar13 = (undefined8 *)FUN_0081a9b4(lVar14,&local_210);
  uVar10 = *puVar13;
  uVar3 = puVar13[1];
  *puVar13 = local_200;
  uVar18 = puVar13[2];
  uVar22 = puVar13[3];
  uVar19 = puVar13[4];
  puVar13[1] = local_1f8;
  puVar13[2] = local_1f0;
  *(undefined4 *)(puVar13 + 3) = (undefined4)local_1e8;
  *(undefined4 *)((long)puVar13 + 0x1c) = local_1e8._4_4_;
  uVar23 = puVar13[5];
  puVar13[4] = local_1e0;
  *(undefined4 *)(puVar13 + 5) = (undefined4)local_1d8;
  *(undefined4 *)((long)puVar13 + 0x2c) = local_1d8._4_4_;
  local_200 = uVar10;
  local_1f8 = uVar3;
  local_1f0 = uVar18;
  local_1e8 = uVar22;
  local_1e0 = uVar19;
  local_1d8 = uVar23;
  FUN_0122c6f4(&local_200);
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
  local_80 = "Call-ID";
                    /* try { // try from 0110b8a0 to 0110b8cf has its CatchHandler @ 0110bd4c */
  uVar7 = FUN_0122bc3c(plVar1,&local_80,0xffffffff);
  if (((int)uVar7 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  FUN_0122c3d4(&local_240,lVar9);
  local_250 = "Call-ID";
  local_248 = 7;
                    /* try { // try from 0110b8dc to 0110b8e7 has its CatchHandler @ 0110bc90 */
  puVar13 = (undefined8 *)FUN_0081a9b4(lVar14,&local_250);
  uVar10 = *puVar13;
  uVar3 = puVar13[1];
  *puVar13 = local_240;
  uVar18 = puVar13[2];
  uVar22 = puVar13[3];
  uVar19 = puVar13[4];
  puVar13[1] = local_238;
  puVar13[2] = local_230;
  *(undefined4 *)(puVar13 + 3) = (undefined4)local_228;
  *(undefined4 *)((long)puVar13 + 0x1c) = local_228._4_4_;
  uVar23 = puVar13[5];
  puVar13[4] = local_220;
  *(undefined4 *)(puVar13 + 5) = (undefined4)local_218;
  *(undefined4 *)((long)puVar13 + 0x2c) = local_218._4_4_;
  local_240 = uVar10;
  local_238 = uVar3;
  local_230 = uVar18;
  local_228 = uVar22;
  local_220 = uVar19;
  local_218 = uVar23;
  FUN_0122c6f4(&local_240);
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
  local_80 = "CSeq";
                    /* try { // try from 0110b96c to 0110b99b has its CatchHandler @ 0110bd48 */
  uVar7 = FUN_0122bc3c(plVar1,&local_80,0xffffffff);
  if (((int)uVar7 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  FUN_0122c3d4(&local_280,lVar9);
  local_290 = &DAT_002caaa5;
  local_288 = 4;
                    /* try { // try from 0110b9a8 to 0110b9b3 has its CatchHandler @ 0110bc84 */
  puVar13 = (undefined8 *)FUN_0081a9b4(lVar14,&local_290);
  uVar10 = *puVar13;
  uVar3 = puVar13[1];
  *puVar13 = local_280;
  uVar18 = puVar13[2];
  uVar22 = puVar13[3];
  uVar19 = puVar13[4];
  puVar13[1] = local_278;
  puVar13[2] = local_270;
  *(undefined4 *)(puVar13 + 3) = (undefined4)local_268;
  *(undefined4 *)((long)puVar13 + 0x1c) = local_268._4_4_;
  uVar23 = puVar13[5];
  puVar13[4] = local_260;
  *(undefined4 *)(puVar13 + 5) = (undefined4)local_258;
  *(undefined4 *)((long)puVar13 + 0x2c) = local_258._4_4_;
  local_280 = uVar10;
  local_278 = uVar3;
  local_270 = uVar18;
  local_268 = uVar22;
  local_260 = uVar19;
  local_258 = uVar23;
  FUN_0122c6f4(&local_280);
  local_80 = "Via-List";
  uStack_78 = CONCAT44(uStack_78._4_4_,8);
                    /* try { // try from 0110ba30 to 0110ba5f has its CatchHandler @ 0110bd44 */
  uVar7 = FUN_0122bc3c(plVar1,&local_80,0xffffffff);
  if (((int)uVar7 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  FUN_0122c3d4(&local_2c0,lVar9);
  local_2d0 = "Via-List";
  local_2c8 = 8;
                    /* try { // try from 0110ba6c to 0110ba77 has its CatchHandler @ 0110bc78 */
  puVar13 = (undefined8 *)FUN_0081a9b4(lVar14,&local_2d0);
  uVar10 = *puVar13;
  uVar3 = puVar13[1];
  *puVar13 = local_2c0;
  uVar18 = puVar13[2];
  uVar22 = puVar13[3];
  uVar19 = puVar13[4];
  puVar13[1] = local_2b8;
  puVar13[2] = local_2b0;
  *(undefined4 *)(puVar13 + 3) = (undefined4)local_2a8;
  *(undefined4 *)((long)puVar13 + 0x1c) = local_2a8._4_4_;
  uVar23 = puVar13[5];
  puVar13[4] = local_2a0;
  *(undefined4 *)(puVar13 + 5) = (undefined4)local_298;
  *(undefined4 *)((long)puVar13 + 0x2c) = local_298._4_4_;
  local_2c0 = uVar10;
  local_2b8 = uVar3;
  local_2b0 = uVar18;
  local_2a8 = uVar22;
  local_2a0 = uVar19;
  local_298 = uVar23;
  FUN_0122c6f4(&local_2c0);
  uStack_78 = CONCAT44(uStack_78._4_4_,2);
  local_80 = "To";
                    /* try { // try from 0110bafc to 0110bb2b has its CatchHandler @ 0110bd40 */
  uVar7 = FUN_0122bc3c(plVar1,&local_80,0xffffffff);
  if (((int)uVar7 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  FUN_0122c3d4(&local_300,lVar9);
  local_310 = &DAT_0027ef35;
  local_308 = 2;
                    /* try { // try from 0110bb38 to 0110bb43 has its CatchHandler @ 0110bc6c */
  puVar13 = (undefined8 *)FUN_0081a9b4(lVar14,&local_310);
  uVar10 = *puVar13;
  uVar3 = puVar13[1];
  *puVar13 = local_300;
  uVar18 = puVar13[2];
  uVar22 = puVar13[3];
  uVar19 = puVar13[4];
  puVar13[1] = local_2f8;
  puVar13[2] = local_2f0;
  *(undefined4 *)(puVar13 + 3) = (undefined4)local_2e8;
  *(undefined4 *)((long)puVar13 + 0x1c) = local_2e8._4_4_;
  uVar23 = puVar13[5];
  puVar13[4] = local_2e0;
  *(undefined4 *)(puVar13 + 5) = (undefined4)local_2d8;
  *(undefined4 *)((long)puVar13 + 0x2c) = local_2d8._4_4_;
  local_300 = uVar10;
  local_2f8 = uVar3;
  local_2f0 = uVar18;
  local_2e8 = uVar22;
  local_2e0 = uVar19;
  local_2d8 = uVar23;
  FUN_0122c6f4(&local_300);
  return;
}

