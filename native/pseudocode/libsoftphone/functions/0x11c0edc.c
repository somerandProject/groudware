// rea decompile_all
// name: FUN_011c0edc
// address: 0x11c0edc
// body: available
// range: 0x11c0edc-0x11c1a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c0edc(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined **local_198;
  long local_190;
  undefined1 *local_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined3 uStack_174;
  undefined ***local_170;
  undefined8 local_158;
  long *local_150;
  void *local_148;
  undefined8 local_140;
  undefined2 local_138;
  undefined2 local_136;
  undefined4 local_134;
  undefined8 auStack_130 [8];
  undefined8 local_f0;
  long *local_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined *apuStack_d0 [8];
  undefined ***local_90;
  undefined4 local_88;
  long *local_80;
  undefined ***local_78;
  undefined8 *local_70;
  long *local_68;
  
  FUN_0119d1e4(apuStack_d0,param_1 + 0xe0);
  lVar18 = *(long *)(param_1 + 0x6d0);
  local_70 = auStack_130;
  lVar17 = *(long *)(lVar18 + 0xd8);
  local_68 = (long *)CONCAT44(local_68._4_4_,0x40);
  local_190 = CONCAT44(local_190._4_4_,0x40);
  local_198 = apuStack_d0;
  FUN_0070e68c(&local_70,&local_198);
  local_f0 = *(undefined8 *)(lVar18 + 0xa0);
  local_e8 = *(long **)(lVar18 + 0xa8);
  if (local_e8 != (long *)0x0) {
    FUN_013a0a00(1,local_e8 + 1);
  }
                    /* try { // try from 011c0f60 to 011c0f63 has its CatchHandler @ 011c1e84 */
  FUN_011c652c(&local_e0,lVar17 + 0xb0);
  lVar17 = *(long *)(param_1 + 0x6d0);
  uVar4 = *(undefined2 *)(lVar17 + 0xe4);
  if (*(uint *)(param_1 + 0xe0) != 3) {
    if ((*(uint *)(param_1 + 0xe0) & 0xfffffffe) != 4) goto LAB_011c18f8;
    lVar18 = *(long *)(lVar17 + 0x18);
    uVar11 = *(uint *)(lVar17 + 0x20);
    uVar3 = *(uint *)(*(long *)(lVar17 + 0xd8) + 0x98);
    if ((uVar3 != 0) && (uVar11 != 0)) {
      lVar17 = *(long *)(*(long *)(lVar17 + 0xd8) + 0x90);
      uVar13 = 0;
      do {
        lVar16 = (long)(int)uVar3;
        while (lVar16 != 0) {
          lVar1 = lVar16 * 2;
          lVar16 = lVar16 + -1;
          if (*(short *)(lVar17 + -2 + lVar1) == *(short *)(lVar18 + uVar13 * 2)) {
            uVar12 = (uint)uVar13;
            if (uVar11 == uVar12) goto LAB_011c14b8;
            uVar14 = 0;
            goto LAB_011c142c;
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar11);
    }
    goto LAB_011c14b8;
  }
  local_90 = &local_198;
  local_70 = auStack_130;
  uVar2 = *(undefined4 *)(lVar17 + 0x74);
  local_88 = 0x40;
  local_68 = (long *)CONCAT44(local_68._4_4_,0x40);
  FUN_0070e68c(&local_90,&local_70);
  local_158 = local_f0;
  local_150 = local_e8;
  if (local_e8 != (long *)0x0) {
    FUN_013a0a00(1,local_e8 + 1);
  }
                    /* try { // try from 011c0fdc to 011c0fdf has its CatchHandler @ 011c1e40 */
  FUN_011c652c(&local_148,&local_e0);
  local_134 = uVar2;
  if (*(long *)(param_1 + 0xb8) == 0) {
    local_138 = uVar4;
                    /* try { // try from 011c11f8 to 011c11ff has its CatchHandler @ 011c1e30 */
    puVar7 = operator_new(0x38);
    *puVar7 = 0;
                    /* try { // try from 011c1208 to 011c120b has its CatchHandler @ 011c1d10 */
    FUN_0132b014(puVar7 + 1);
    puVar7[6] = 0;
    local_70 = puVar7;
                    /* try { // try from 011c1214 to 011c121b has its CatchHandler @ 011c1cfc */
    plVar8 = operator_new(0x18);
    plVar8[2] = (long)puVar7;
    *plVar8 = (long)&PTR_LAB_013f6d68;
    plVar8[1] = 0x100000001;
    local_68 = plVar8;
                    /* try { // try from 011c123c to 011c1243 has its CatchHandler @ 011c1ccc */
    puVar9 = operator_new(0x30);
    *puVar9 = puVar7;
    puVar9[1] = plVar8;
    FUN_013a0a00(1,plVar8 + 1);
    puVar7 = local_70;
    *(undefined1 *)(puVar9 + 5) = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    puVar9[2] = 0;
    local_70[6] = puVar9;
                    /* try { // try from 011c126c to 011c127b has its CatchHandler @ 011c1cac */
    FUN_011c9994(&local_78,&local_70,&local_198);
    local_90 = local_78;
    local_78 = (undefined ***)0x0;
    local_90[1] = (undefined **)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
    local_90[2] = (undefined **)0x7ac0000003c;
                    /* try { // try from 011c1294 to 011c129b has its CatchHandler @ 011c1c74 */
    plVar8 = operator_new(0x28);
    *plVar8 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar8 + 1);
    plVar8[3] = (long)puVar7;
    plVar8[4] = (long)local_68;
    *plVar8 = (long)&PTR_FUN_013f6db8;
    if (local_68 != (long *)0x0) {
      FUN_013a0a00(1,local_68 + 1);
    }
    plVar8[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
    plVar8[2] = 0x1d800000035;
                    /* try { // try from 011c12e8 to 011c12f3 has its CatchHandler @ 011c1c48 */
    local_80 = plVar8;
    FUN_0130af04(&local_90,&local_80);
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
    local_80 = (long *)0xffffffffffffffff;
    if (local_90 != (undefined ***)0x0) {
      (*(code *)(*local_90)[1])();
    }
    local_90 = (undefined ***)0xffffffffffffffff;
    if (local_78 != (undefined ***)0x0) {
      (*(code *)(*local_78)[1])();
    }
    plVar8 = local_68;
    if ((local_68 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar6 == 1)) {
                    /* try { // try from 011c1360 to 011c1367 has its CatchHandler @ 011c1a68 */
      (**(code **)(*plVar8 + 0x10))(plVar8);
      goto LAB_011c1368;
    }
  }
  else {
    local_138 = uVar4;
                    /* try { // try from 011c0ff0 to 011c0ff7 has its CatchHandler @ 011c1e30 */
    puVar7 = operator_new(0x38);
    *puVar7 = 0;
                    /* try { // try from 011c1000 to 011c1003 has its CatchHandler @ 011c1e18 */
    FUN_0132b014(puVar7 + 1);
    puVar7[6] = 0;
    local_70 = puVar7;
                    /* try { // try from 011c100c to 011c1013 has its CatchHandler @ 011c1e04 */
    plVar8 = operator_new(0x18);
    plVar8[2] = (long)puVar7;
    *plVar8 = (long)&PTR_LAB_013f6d68;
    plVar8[1] = 0x100000001;
    local_68 = plVar8;
                    /* try { // try from 011c1034 to 011c103b has its CatchHandler @ 011c1db0 */
    puVar9 = operator_new(0x30);
    *puVar9 = puVar7;
    puVar9[1] = plVar8;
    FUN_013a0a00(1,plVar8 + 1);
    plVar8 = *(long **)(param_1 + 0xb8);
    lVar17 = *(long *)(param_1 + 0xc0);
    puVar9[2] = plVar8;
    puVar9[3] = lVar17;
    if (lVar17 != 0) {
      FUN_013a0a00(1,lVar17 + 8);
      plVar8 = *(long **)(param_1 + 0xb8);
    }
    puVar7 = local_70;
    puVar9[4] = 0;
    *(undefined1 *)(puVar9 + 5) = 0;
    local_70[6] = puVar9;
                    /* try { // try from 011c107c to 011c108b has its CatchHandler @ 011c1d90 */
    FUN_011c9994(&local_78,&local_70,&local_198);
    local_90 = local_78;
    local_78 = (undefined ***)0x0;
    local_90[1] = (undefined **)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
    local_90[2] = (undefined **)0x7ac0000003c;
                    /* try { // try from 011c10a4 to 011c10ab has its CatchHandler @ 011c1d58 */
    plVar10 = operator_new(0x28);
    *plVar10 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar10 + 1);
    plVar10[3] = (long)puVar7;
    plVar10[4] = (long)local_68;
    *plVar10 = (long)&PTR_FUN_013f6db8;
    if (local_68 != (long *)0x0) {
      FUN_013a0a00(1,local_68 + 1);
    }
    plVar10[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
    plVar10[2] = 0x1bb00000035;
                    /* try { // try from 011c1100 to 011c110f has its CatchHandler @ 011c1d2c */
    local_80 = plVar10;
    (**(code **)(*plVar8 + 0x40))(plVar8,&local_90,&local_80);
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
    local_80 = (long *)0xffffffffffffffff;
    if (local_90 != (undefined ***)0x0) {
      (*(code *)(*local_90)[1])();
    }
    local_90 = (undefined ***)0xffffffffffffffff;
    if (local_78 != (undefined ***)0x0) {
      (*(code *)(*local_78)[1])();
    }
    plVar8 = local_68;
    if ((local_68 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar6 == 1)) {
                    /* try { // try from 011c117c to 011c1183 has its CatchHandler @ 011c1b3c */
      (**(code **)(*plVar8 + 0x10))(plVar8);
LAB_011c1368:
      iVar6 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
      if (iVar6 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
  puVar7 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xc0);
  *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xc0) = puVar9;
  if ((puVar7 != puVar9) && (puVar7 != (undefined8 *)0x0)) {
    FUN_011c7500(puVar7);
    operator_delete(puVar7);
  }
  uVar11 = local_140._4_4_;
  lVar17 = (long)(int)local_140._4_4_;
  local_140 = (ulong)local_140._4_4_ << 0x20;
  if (uVar11 != 0) {
    memset(local_148,0,lVar17 << 1);
  }
  if (local_148 != (void *)0x0) {
    operator_delete__(local_148);
  }
  plVar8 = local_150;
  local_148 = (void *)0xffffffffffffffff;
  local_140 = 0x3fffffff7fffffff;
  if ((local_150 == (long *)0x0) || (iVar6 = FUN_013a0a00(0xffffffff,local_150 + 1), iVar6 != 1))
  goto LAB_011c18f8;
                    /* try { // try from 011c1410 to 011c1417 has its CatchHandler @ 011c1c44 */
  (**(code **)(*plVar8 + 0x10))(plVar8);
  goto LAB_011c18d4;
LAB_011c142c:
  do {
    lVar16 = (long)(int)uVar11;
    while (lVar16 != 0) {
      lVar1 = lVar16 * 2;
      lVar16 = lVar16 + -1;
      if (*(short *)(lVar18 + -2 + lVar1) == *(short *)(lVar17 + uVar14 * 2)) goto LAB_011c145c;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 != uVar3);
  uVar14 = (ulong)uVar3;
LAB_011c145c:
  uVar15 = 0;
  do {
    if (*(short *)(lVar18 + (-(uVar13 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar13 & 0xffffffff) << 1
                            )) == *(short *)(lVar17 + uVar15 * 2)) goto LAB_011c1484;
    uVar15 = uVar15 + 1;
  } while (uVar3 != uVar15);
  uVar15 = (ulong)uVar3;
LAB_011c1484:
  uVar13 = 0;
  do {
    if (*(short *)(lVar17 + (long)(int)uVar14 * 2) == *(short *)(lVar18 + uVar13 * 2))
    goto LAB_011c14a8;
    uVar13 = uVar13 + 1;
  } while (uVar11 != uVar13);
  uVar13 = (ulong)uVar11;
LAB_011c14a8:
  uVar11 = (uint)uVar13;
  if ((int)((int)uVar15 + uVar12) <= (int)((uint)uVar13 + (int)uVar14)) {
    uVar11 = uVar12;
  }
LAB_011c14b8:
  local_90 = &local_198;
  local_70 = auStack_130;
  uVar5 = *(undefined2 *)(lVar18 + (long)(int)uVar11 * 2);
  local_88 = 0x40;
  local_68 = (long *)CONCAT44(local_68._4_4_,0x40);
  FUN_0070e68c(&local_90,&local_70);
  local_158 = local_f0;
  local_150 = local_e8;
  if (local_e8 != (long *)0x0) {
    FUN_013a0a00(1,local_e8 + 1);
  }
                    /* try { // try from 011c1508 to 011c150b has its CatchHandler @ 011c1d24 */
  FUN_011c652c(&local_148,&local_e0);
  local_136 = uVar5;
  if (*(long *)(param_1 + 0xb8) == 0) {
    local_138 = uVar4;
                    /* try { // try from 011c16b4 to 011c16bb has its CatchHandler @ 011c1d14 */
    puVar7 = operator_new(0x38);
    *puVar7 = 0;
                    /* try { // try from 011c16c4 to 011c16c7 has its CatchHandler @ 011c1b38 */
    FUN_0132b014(puVar7 + 1);
    puVar7[6] = 0;
    local_70 = puVar7;
                    /* try { // try from 011c16d0 to 011c16d7 has its CatchHandler @ 011c1b24 */
    plVar8 = operator_new(0x18);
    plVar8[2] = (long)puVar7;
    *plVar8 = (long)&PTR_LAB_013f6d68;
    plVar8[1] = 0x100000001;
    local_68 = plVar8;
                    /* try { // try from 011c16f8 to 011c16ff has its CatchHandler @ 011c1af4 */
    puVar9 = operator_new(0x30);
    *puVar9 = puVar7;
    puVar9[1] = plVar8;
    FUN_013a0a00(1,plVar8 + 1);
    puVar7 = local_70;
    *(undefined1 *)(puVar9 + 5) = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    puVar9[2] = 0;
    local_70[6] = puVar9;
                    /* try { // try from 011c1728 to 011c1737 has its CatchHandler @ 011c1ad4 */
    FUN_011ca78c(&local_78,&local_70,&local_198);
    local_90 = local_78;
    local_78 = (undefined ***)0x0;
    local_90[1] = (undefined **)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
    local_90[2] = (undefined **)0x7e30000003c;
                    /* try { // try from 011c1750 to 011c1757 has its CatchHandler @ 011c1a9c */
    plVar8 = operator_new(0x28);
    *plVar8 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar8 + 1);
    plVar8[3] = (long)puVar7;
    plVar8[4] = (long)local_68;
    *plVar8 = (long)&PTR_FUN_013f6db8;
    if (local_68 != (long *)0x0) {
      FUN_013a0a00(1,local_68 + 1);
    }
    plVar8[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
    plVar8[2] = 0x1d800000035;
                    /* try { // try from 011c17a4 to 011c17af has its CatchHandler @ 011c1a70 */
    local_80 = plVar8;
    FUN_0130af04(&local_90,&local_80);
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
    local_80 = (long *)0xffffffffffffffff;
    if (local_90 != (undefined ***)0x0) {
      (*(code *)(*local_90)[1])();
    }
    local_90 = (undefined ***)0xffffffffffffffff;
    if (local_78 != (undefined ***)0x0) {
      (*(code *)(*local_78)[1])();
    }
    plVar8 = local_68;
    if ((local_68 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar6 == 1)) {
                    /* try { // try from 011c181c to 011c1823 has its CatchHandler @ 011c1a60 */
      (**(code **)(*plVar8 + 0x10))(plVar8);
      goto LAB_011c1824;
    }
  }
  else {
    local_138 = uVar4;
                    /* try { // try from 011c151c to 011c1523 has its CatchHandler @ 011c1d14 */
    puVar7 = operator_new(0x38);
    *puVar7 = 0;
                    /* try { // try from 011c152c to 011c152f has its CatchHandler @ 011c1c2c */
    FUN_0132b014(puVar7 + 1);
    puVar7[6] = 0;
    local_70 = puVar7;
                    /* try { // try from 011c1538 to 011c153f has its CatchHandler @ 011c1c18 */
    plVar8 = operator_new(0x18);
    plVar8[2] = (long)puVar7;
    *plVar8 = (long)&PTR_LAB_013f6d68;
    plVar8[1] = 0x100000001;
    local_68 = plVar8;
                    /* try { // try from 011c1560 to 011c1567 has its CatchHandler @ 011c1bc4 */
    puVar9 = operator_new(0x30);
    *puVar9 = puVar7;
    puVar9[1] = plVar8;
    FUN_013a0a00(1,plVar8 + 1);
    plVar8 = *(long **)(param_1 + 0xb8);
    lVar17 = *(long *)(param_1 + 0xc0);
    puVar9[2] = plVar8;
    puVar9[3] = lVar17;
    if (lVar17 != 0) {
      FUN_013a0a00(1,lVar17 + 8);
      plVar8 = *(long **)(param_1 + 0xb8);
    }
    puVar7 = local_70;
    puVar9[4] = 0;
    *(undefined1 *)(puVar9 + 5) = 0;
    local_70[6] = puVar9;
                    /* try { // try from 011c15a8 to 011c15b7 has its CatchHandler @ 011c1ba4 */
    FUN_011ca78c(&local_78,&local_70,&local_198);
    local_90 = local_78;
    local_78 = (undefined ***)0x0;
    local_90[1] = (undefined **)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
    local_90[2] = (undefined **)0x7e30000003c;
                    /* try { // try from 011c15d0 to 011c15d7 has its CatchHandler @ 011c1b6c */
    plVar10 = operator_new(0x28);
    *plVar10 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar10 + 1);
    plVar10[3] = (long)puVar7;
    plVar10[4] = (long)local_68;
    *plVar10 = (long)&PTR_FUN_013f6db8;
    if (local_68 != (long *)0x0) {
      FUN_013a0a00(1,local_68 + 1);
    }
    plVar10[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
    plVar10[2] = 0x1bb00000035;
                    /* try { // try from 011c162c to 011c163b has its CatchHandler @ 011c1b40 */
    local_80 = plVar10;
    (**(code **)(*plVar8 + 0x40))(plVar8,&local_90,&local_80);
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
    local_80 = (long *)0xffffffffffffffff;
    if (local_90 != (undefined ***)0x0) {
      (*(code *)(*local_90)[1])();
    }
    local_90 = (undefined ***)0xffffffffffffffff;
    if (local_78 != (undefined ***)0x0) {
      (*(code *)(*local_78)[1])();
    }
    plVar8 = local_68;
    if ((local_68 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar6 == 1)) {
                    /* try { // try from 011c16a8 to 011c16af has its CatchHandler @ 011c1a64 */
      (**(code **)(*plVar8 + 0x10))(plVar8);
LAB_011c1824:
      iVar6 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
      if (iVar6 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
  puVar7 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xc0);
  *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xc0) = puVar9;
  if ((puVar7 != puVar9) && (puVar7 != (undefined8 *)0x0)) {
    FUN_011c7500(puVar7);
    operator_delete(puVar7);
  }
  uVar11 = local_140._4_4_;
  lVar17 = (long)(int)local_140._4_4_;
  local_140 = (ulong)local_140._4_4_ << 0x20;
  if (uVar11 != 0) {
    memset(local_148,0,lVar17 << 1);
  }
  if (local_148 != (void *)0x0) {
    operator_delete__(local_148);
  }
  plVar8 = local_150;
  local_148 = (void *)0xffffffffffffffff;
  local_140 = 0x3fffffff7fffffff;
  if ((local_150 == (long *)0x0) || (iVar6 = FUN_013a0a00(0xffffffff,local_150 + 1), iVar6 != 1))
  goto LAB_011c18f8;
                    /* try { // try from 011c18cc to 011c18d3 has its CatchHandler @ 011c1a6c */
  (**(code **)(*plVar8 + 0x10))(plVar8);
LAB_011c18d4:
  iVar6 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
  if (iVar6 == 1) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
LAB_011c18f8:
  uStack_174 = 0;
  uStack_178 = 0;
  local_198 = &PTR_LAB_013f6be8;
  local_170 = &local_198;
  lVar17 = *(long *)(*(long *)(param_1 + 0x6d0) + 0xc0);
  local_188 = &LAB_011c6024;
  uStack_180 = 0;
  local_190 = param_1;
                    /* try { // try from 011c1928 to 011c192f has its CatchHandler @ 011c1e68 */
  plVar8 = operator_new(0x48);
  *plVar8 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar8 + 1);
  plVar8[8] = 0;
  *plVar8 = (long)&PTR_LAB_013ccaa8;
  plVar8[4] = 0;
  plVar8[3] = 0;
  plVar8[6] = 0;
  plVar8[5] = 0;
  *(undefined8 *)((long)plVar8 + 0x37) = 0;
  if (local_170 != (undefined ***)0x0) {
                    /* try { // try from 011c1974 to 011c1977 has its CatchHandler @ 011c1e58 */
    lVar18 = (*(code *)(*local_170)[2])();
    plVar8[8] = lVar18;
  }
  plVar8[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
  plVar8[2] = 0x8130000003c;
  plVar10 = *(long **)(lVar17 + 0x20);
  *(long **)(lVar17 + 0x20) = plVar8;
  if ((plVar10 != plVar8) && (plVar10 != (long *)0x0)) {
    (**(code **)(*plVar10 + 8))();
  }
  if (*(char *)(lVar17 + 0x28) != '\0') {
                    /* try { // try from 011c19b4 to 011c19b7 has its CatchHandler @ 011c1e50 */
    FUN_0109f05c(lVar17 + 0x10);
  }
  uVar11 = local_d8._4_4_;
  lVar17 = (long)(int)local_d8._4_4_;
  local_d8 = (ulong)local_d8._4_4_ << 0x20;
  if (uVar11 != 0) {
    memset(local_e0,0,lVar17 << 1);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  plVar8 = local_e8;
  local_e0 = (void *)0xffffffffffffffff;
  local_d8 = 0x3fffffff7fffffff;
  if ((local_e8 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_e8 + 1), iVar6 == 1)) {
                    /* try { // try from 011c1a14 to 011c1a1b has its CatchHandler @ 011c1d28 */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar6 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar6 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  return;
}

