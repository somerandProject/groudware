// rea decompile_all
// name: FUN_010c5dd8
// address: 0x10c5dd8
// body: available
// range: 0x10c5dd8-0x10c6857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c6854 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010c5dd8(long param_1,long param_2,long *param_3)

{
  long *plVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 *puVar17;
  int *piVar18;
  ushort *puVar19;
  long lVar20;
  uint uVar21;
  undefined8 *puVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int *piVar26;
  bool bVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  undefined4 *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined4 local_108;
  long *local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  ushort uStack_e8;
  ushort uStack_e6;
  ushort uStack_e4;
  ushort uStack_e2;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ushort local_d0;
  void *local_c8;
  undefined8 uStack_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined4 *local_a8;
  undefined8 local_a0;
  void *local_98;
  undefined8 local_90;
  long *local_88;
  long *local_80;
  int local_64;
  
  local_88 = (long *)0x0;
  local_80 = (long *)0x0;
  if ((*(int *)(param_2 + 0xc0) == 0) && (*param_3 != 0)) {
    plVar16 = *(long **)(param_2 + 8);
    local_98 = (void *)0x0;
    local_90 = 0;
    local_100 = (long *)&DAT_002bc31a;
    if (plVar16 != (long *)0x0) {
      local_100 = plVar16;
    }
    uStack_f8 = *(undefined4 *)((long)plVar16 + -4);
                    /* try { // try from 010c5f24 to 010c5f2f has its CatchHandler @ 010c686c */
    FUN_0121c414(&local_a8,&local_100);
    if ((int)local_90 == local_90._4_4_) {
                    /* try { // try from 010c5f40 to 010c5f4f has its CatchHandler @ 010c6864 */
      FUN_006a80f4(&local_98,(long)(int)local_90,0,&local_a8);
    }
    else {
      puVar17 = (undefined8 *)((long)local_98 + (long)(int)local_90 * 0x10);
      *(undefined4 *)(puVar17 + 1) = 0;
      *(undefined1 *)((long)puVar17 + 0xc) = 0;
      *puVar17 = (undefined1 *)((long)puVar17 + 0xc);
      FUN_0121c688(puVar17,&local_a8);
      local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
    }
    FUN_0121c4d4(&local_a8);
    local_a8 = (undefined4 *)((long)&local_a0 + 4);
    local_a0 = 0;
                    /* try { // try from 010c5f98 to 010c5f9f has its CatchHandler @ 010c6868 */
    plVar14 = operator_new(0x28);
    plVar16 = local_80;
    plVar14[3] = 0;
    *(undefined8 *)((long)plVar14 + 0x1f) = 0;
    *plVar14 = (long)&PTR_LAB_013f38a0;
    plVar14[1] = 0x100000001;
    local_88 = plVar14 + 2;
    *local_88 = 0;
    if ((local_80 != (long *)0x0) &&
       (plVar1 = local_80 + 1, local_80 = plVar14, iVar13 = FUN_013a0a00(0xffffffff,plVar1),
       plVar14 = local_80, iVar13 == 1)) {
                    /* try { // try from 010c5fec to 010c5ff3 has its CatchHandler @ 010c685c */
      (**(code **)(*plVar16 + 0x10))(plVar16);
      iVar13 = FUN_013a0a00(0xffffffff,(long)plVar16 + 0xc);
      plVar14 = local_80;
      if (iVar13 == 1) {
        (**(code **)(*plVar16 + 8))(plVar16);
        plVar14 = local_80;
      }
    }
    local_80 = plVar14;
    plVar16 = local_88;
    puVar17 = (undefined8 *)*param_3;
    uVar21 = *(uint *)(puVar17 + 8);
    if (*(int *)((long)local_88 + 0xc) < (int)uVar21) {
      if (0x1745d17 < (int)uVar21) {
        uStack_f8 = 0x1c;
        local_100 = (long *)0x2acbf7;
                    /* try { // try from 010c6840 to 010c6857 has its CatchHandler @ 010c6888 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_100,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
      }
                    /* try { // try from 010c6040 to 010c604b has its CatchHandler @ 010c6888 */
      FUN_010d628c(local_88,uVar21);
      puVar17 = (undefined8 *)*param_3;
      uVar21 = *(uint *)(puVar17 + 8);
    }
    uVar30 = (ulong)uVar21;
    if (uVar21 != 0) {
      do {
        lVar28 = puVar17[7];
        uVar30 = (long)(int)uVar30 - 1;
        puVar22 = (undefined8 *)(lVar28 + uVar30 * 0x30);
        puVar24 = (undefined4 *)*puVar22;
        puVar25 = *(undefined4 **)((long)local_98 + (long)(int)local_90 * 0x10 + -0x10);
        iVar13 = *(int *)(puVar22 + 1);
        lVar20 = (long)iVar13;
        puVar2 = &DAT_002bc31a;
        if (puVar24 != (undefined4 *)0x0) {
          puVar2 = puVar24;
        }
        puVar24 = &DAT_002bc31a;
        if (puVar25 != (undefined4 *)0x0) {
          puVar24 = puVar25;
        }
        if (iVar13 == *(int *)((long)local_98 + (long)(int)local_90 * 0x10 + -8)) {
LAB_010c60d0:
          if (lVar20 != 0) goto code_r0x010c60d4;
          iVar13 = *(int *)(lVar28 + uVar30 * 0x30 + 0x10);
          if (iVar13 == 0x21) {
            if (6 < *(int *)(lVar28 + uVar30 * 0x30 + 0x28)) {
              local_100 = (long *)0xffffffffffffffff;
                    /* try { // try from 010c6130 to 010c6137 has its CatchHandler @ 010c687c */
              FUN_01236c64(&uStack_f8);
              uStack_e8 = 0;
              uStack_e6 = 0;
              local_d0 = 0;
              uStack_d8 = 0;
              uStack_c0 = 0;
              local_c8 = (void *)0x0;
              local_b0 = 0;
              local_b8 = (void *)0x0;
              local_100 = (long *)((long)*(int *)(lVar28 + uVar30 * 0x30 + 0x18) * 1000);
              uStack_e0 = (long)&uStack_d8 + 4;
                    /* try { // try from 010c6168 to 010c616f has its CatchHandler @ 010c6878 */
              FUN_01236c6c(&uStack_f8);
              lVar28 = lVar28 + uVar30 * 0x30;
              puVar19 = *(ushort **)(lVar28 + 0x20);
              uStack_e8 = *puVar19 >> 8 | *puVar19 << 8;
              uStack_e6 = puVar19[1] >> 8 | puVar19[1] << 8;
              local_d0 = puVar19[2] >> 8 | puVar19[2] << 8;
              local_110 = *(undefined8 *)*param_3;
              local_108 = *(undefined4 *)((undefined8 *)*param_3 + 1);
              local_64 = *(int *)(lVar28 + 0x1c) + 6;
                    /* try { // try from 010c61c8 to 010c61e7 has its CatchHandler @ 010c688c */
              uVar15 = FUN_010be1dc(&uStack_e0,&local_110,&local_64);
              if ((uVar15 & 1) != 0) {
                FUN_010d6350(local_88,&local_100);
              }
              uVar21 = local_b0._4_4_;
              lVar28 = (long)(int)local_b0._4_4_;
              local_b0 = (ulong)local_b0._4_4_ << 0x20;
              if (uVar21 != 0) {
                memset(local_b8,0,lVar28 * 0x28);
              }
              if (local_b8 != (void *)0x0) {
                operator_delete__(local_b8);
              }
              uVar21 = uStack_c0._4_4_;
              lVar28 = (long)(int)uStack_c0._4_4_;
              local_b8 = (void *)0xffffffffffffffff;
              local_b0 = 0x3fffffff7fffffff;
              uStack_c0 = (ulong)uStack_c0._4_4_ << 0x20;
              if (uVar21 != 0) {
                memset(local_c8,0,lVar28 << 5);
              }
              if (local_c8 != (void *)0x0) {
                operator_delete__(local_c8);
              }
              local_c8 = (void *)0xffffffffffffffff;
              uStack_c0 = 0x3fffffff7fffffff;
              FUN_0121c4d4(&uStack_e0);
            }
          }
          else if (((int)local_88[1] == 0) && (iVar13 == 5)) {
            local_100 = (long *)CONCAT44(local_100._4_4_,
                                         *(undefined4 *)(lVar28 + uVar30 * 0x30 + 0x1c));
            local_120 = *puVar17;
            local_118 = *(undefined4 *)(puVar17 + 1);
                    /* try { // try from 010c6288 to 010c6353 has its CatchHandler @ 010c6884 */
            uVar15 = FUN_010be1dc(&local_a8,&local_120,&local_100);
            if ((uVar15 & 1) != 0) {
              lVar28 = (long)(int)local_90;
              if ((int)local_90 == 0) {
                lVar20 = 0;
LAB_010c6330:
                if ((int)lVar20 == (int)local_90) goto LAB_010c6338;
              }
              else {
                puVar2 = &DAT_002bc31a;
                if (local_a8 != (undefined4 *)0x0) {
                  puVar2 = local_a8;
                }
                lVar20 = lVar28;
                do {
                  lVar20 = lVar20 + -1;
                  puVar17 = (undefined8 *)((long)local_98 + lVar20 * 0x10);
                  puVar25 = (undefined4 *)*puVar17;
                  puVar24 = &DAT_002bc31a;
                  if (puVar25 != (undefined4 *)0x0) {
                    puVar24 = puVar25;
                  }
                  if (*(int *)(puVar17 + 1) == (int)local_a0) {
                    lVar29 = (long)(int)local_a0;
                    do {
                      if (lVar29 == 0) goto LAB_010c6330;
                      bVar3 = *(byte *)((long)puVar24 + lVar29 + -1);
                      bVar4 = *(byte *)((long)puVar2 + lVar29 + -1);
                      lVar29 = lVar29 + -1;
                      uVar21 = bVar3 | 0x20;
                      if (0x19 < bVar3 - 0x41) {
                        uVar21 = (uint)bVar3;
                      }
                      uVar23 = bVar4 | 0x20;
                      if (0x19 < bVar4 - 0x41) {
                        uVar23 = (uint)bVar4;
                      }
                    } while (uVar21 == uVar23);
                  }
                } while ((int)lVar20 != 0);
LAB_010c6338:
                if ((int)local_90 == local_90._4_4_) {
                  FUN_006a80f4(&local_98,lVar28,0,&local_a8);
                }
                else {
                  puVar17 = (undefined8 *)((long)local_98 + lVar28 * 0x10);
                  *(undefined4 *)(puVar17 + 1) = 0;
                  *(undefined1 *)((long)puVar17 + 0xc) = 0;
                  *puVar17 = (undefined1 *)((long)puVar17 + 0xc);
                  FUN_0121c688(puVar17,&local_a8);
                  local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
                }
                uVar30 = (ulong)*(uint *)(*param_3 + 0x40);
              }
            }
            local_a0 = local_a0 & 0xffffffff00000000;
            *(undefined1 *)local_a8 = 0;
          }
        }
LAB_010c6394:
        if ((int)uVar30 == 0) goto LAB_010c63a0;
        puVar17 = (undefined8 *)*param_3;
      } while( true );
    }
    goto LAB_010c63a4;
  }
  local_100 = (long *)0x0;
  uStack_f8 = 0;
  uStack_f4 = 0;
LAB_010c5e10:
                    /* try { // try from 010c5e18 to 010c5e23 has its CatchHandler @ 010c689c */
  FUN_010caf68(param_1,param_2,param_1 + 0x20,param_1 + 0x90,&local_100);
  plVar16 = (long *)CONCAT44(uStack_f4,uStack_f8);
  if ((plVar16 != (long *)0x0) && (iVar13 = FUN_013a0a00(0xffffffff,plVar16 + 1), iVar13 == 1)) {
                    /* try { // try from 010c5e48 to 010c5e4f has its CatchHandler @ 010c6874 */
    (**(code **)(*plVar16 + 0x10))(plVar16);
    iVar13 = FUN_013a0a00(0xffffffff,(long)plVar16 + 0xc);
    if (iVar13 == 1) {
      (**(code **)(*plVar16 + 8))(plVar16);
    }
  }
  uVar21 = 1;
LAB_010c5e78:
  plVar16 = local_80;
  if ((local_80 != (long *)0x0) && (iVar13 = FUN_013a0a00(0xffffffff,local_80 + 1), iVar13 == 1)) {
                    /* try { // try from 010c5e9c to 010c5ea3 has its CatchHandler @ 010c6880 */
    (**(code **)(*plVar16 + 0x10))(plVar16);
    iVar13 = FUN_013a0a00(0xffffffff,(long)plVar16 + 0xc);
    if (iVar13 == 1) {
      (**(code **)(*plVar16 + 8))(plVar16);
    }
  }
  return uVar21 & 1;
code_r0x010c60d4:
  bVar3 = *(byte *)((long)puVar2 + lVar20 + -1);
  bVar4 = *(byte *)((long)puVar24 + lVar20 + -1);
  lVar20 = lVar20 + -1;
  uVar21 = bVar3 | 0x20;
  if (0x19 < bVar3 - 0x41) {
    uVar21 = (uint)bVar3;
  }
  uVar23 = bVar4 | 0x20;
  if (0x19 < bVar4 - 0x41) {
    uVar23 = (uint)bVar4;
  }
  if (uVar21 != uVar23) goto LAB_010c6394;
  goto LAB_010c60d0;
LAB_010c63a0:
  plVar16 = local_88;
LAB_010c63a4:
  plVar14 = local_80;
  lVar28 = param_2;
  if ((int)plVar16[1] == 0) {
    local_88 = (long *)0x0;
    local_80 = (long *)0x0;
    if ((plVar14 != (long *)0x0) && (iVar13 = FUN_013a0a00(0xffffffff,plVar14 + 1), iVar13 == 1)) {
                    /* try { // try from 010c66f4 to 010c66fb has its CatchHandler @ 010c6858 */
      (**(code **)(*plVar14 + 0x10))(plVar14);
      iVar13 = FUN_013a0a00(0xffffffff,(long)plVar14 + 0xc);
      if (iVar13 == 1) {
        (**(code **)(*plVar14 + 8))(plVar14);
      }
    }
    if (1 < (int)local_90) {
      FUN_0121c688(&local_a8,(void *)((long)local_98 + (ulong)((int)local_90 - 1) * 0x10));
    }
    local_130 = &DAT_002bc31a;
    if (local_a8 != (undefined4 *)0x0) {
      local_130 = local_a8;
    }
    local_128 = (int)local_a0;
                    /* try { // try from 010c6760 to 010c676b has its CatchHandler @ 010c6860 */
    iVar13 = FUN_010c8c6c(param_1,param_1 + 0xa0,param_2,&local_130);
    if (iVar13 == 1) {
      bVar27 = false;
      uVar21 = 0;
    }
    else {
      if (iVar13 != 2) goto LAB_010c6788;
      bVar27 = false;
      uVar21 = 1;
    }
  }
  else {
                    /* try { // try from 010c63b0 to 010c63b7 has its CatchHandler @ 010c6888 */
    FUN_010bc6ac(plVar16);
    lVar20 = *param_3;
    lVar29 = (long)*(int *)(lVar20 + 0x60);
    if (*(int *)(lVar20 + 0x60) != 0) {
      do {
        lVar29 = lVar29 + -1;
        piVar26 = (int *)(*(long *)(lVar20 + 0x58) + lVar29 * 0x30 + 0x10);
        iVar13 = *piVar26;
        if ((iVar13 == 0x1c || iVar13 == 1) &&
           (lVar28 = (long)(int)plVar16[1], (int)plVar16[1] != 0)) {
          puVar17 = (undefined8 *)(*(long *)(lVar20 + 0x58) + lVar29 * 0x30);
          do {
            lVar28 = lVar28 + -1;
            lVar20 = *plVar16 + lVar28 * 0x58;
            puVar24 = *(undefined4 **)(lVar20 + 0x20);
            iVar13 = *(int *)(lVar20 + 0x28);
            lVar20 = (long)iVar13;
            puVar2 = &DAT_002bc31a;
            if (puVar24 != (undefined4 *)0x0) {
              puVar2 = puVar24;
            }
            puVar24 = &DAT_002bc31a;
            if ((undefined4 *)*puVar17 != (undefined4 *)0x0) {
              puVar24 = (undefined4 *)*puVar17;
            }
            if (iVar13 == *(int *)(puVar17 + 1)) {
              do {
                if (lVar20 == 0) {
                  iVar13 = *piVar26;
                  if (iVar13 == 0x1c) {
                    if (*(int *)(puVar17 + 5) == 0x10) {
                      puVar19 = (ushort *)puVar17[4];
                      uVar5 = *puVar19;
                      uVar6 = puVar19[1];
                      uVar7 = puVar19[2];
                      uVar8 = puVar19[3];
                      uVar9 = puVar19[4];
                      uVar10 = puVar19[5];
                      uVar11 = puVar19[6];
                      uVar12 = puVar19[7];
                      local_100 = (long *)0xffffffffffffffff;
                    /* try { // try from 010c65a4 to 010c6673 has its CatchHandler @ 010c68b0 */
                      FUN_01236c64(&uStack_f8);
                      uStack_e0 = 0;
                      uStack_e8 = 0;
                      uStack_e6 = 0;
                      uStack_e4 = 0;
                      uStack_e2 = 0;
                      local_100 = (long *)((long)*(int *)(puVar17 + 3) * 1000);
                      FUN_01236c6c(&uStack_f8);
                      uStack_e8 = uVar5 >> 8 | uVar5 << 8;
                      uStack_e6 = uVar6 >> 8 | uVar6 << 8;
                      uStack_e4 = uVar7 >> 8 | uVar7 << 8;
                      uStack_e2 = uVar8 >> 8 | uVar8 << 8;
                      uStack_e0 = CONCAT26(uVar12 >> 8 | uVar12 << 8,
                                           CONCAT24(uVar11 >> 8 | uVar11 << 8,
                                                    CONCAT22(uVar10 >> 8 | uVar10 << 8,
                                                             uVar9 >> 8 | uVar9 << 8)));
                      lVar20 = *plVar16 + lVar28 * 0x58;
                      piVar18 = (int *)(lVar20 + 0x50);
                      iVar13 = *piVar18;
                      if (iVar13 == *(int *)(lVar20 + 0x54)) {
                        FUN_010b4140((long *)(lVar20 + 0x48),(long)iVar13,0,&local_100);
                      }
                      else {
                        puVar22 = (undefined8 *)(*(long *)(lVar20 + 0x48) + (long)iVar13 * 0x28);
                        puVar22[1] = CONCAT44(uStack_f4,uStack_f8);
                        *puVar22 = local_100;
                        puVar22[3] = CONCAT26(uStack_e2,
                                              CONCAT24(uStack_e4,CONCAT22(uStack_e6,uStack_e8)));
                        puVar22[2] = CONCAT44(uStack_ec,uStack_f0);
                        puVar22[4] = uStack_e0;
                        *piVar18 = *piVar18 + 1;
                      }
                    }
                  }
                  else if ((iVar13 == 1) && (*(int *)(puVar17 + 5) == 4)) {
                    uVar21 = *(uint *)puVar17[4];
                    local_100 = (long *)0xffffffffffffffff;
                    /* try { // try from 010c6504 to 010c655b has its CatchHandler @ 010c68ac */
                    FUN_01236c64(&uStack_f8);
                    uStack_e8 = 0;
                    uStack_e6 = 0;
                    local_100 = (long *)((long)*(int *)(puVar17 + 3) * 1000);
                    FUN_01236c6c(&uStack_f8);
                    uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
                    uStack_e8 = (ushort)(uVar21 >> 0x10);
                    uStack_e6 = (ushort)uVar21;
                    lVar20 = *plVar16 + lVar28 * 0x58;
                    piVar18 = (int *)(lVar20 + 0x40);
                    iVar13 = *piVar18;
                    if (iVar13 == *(int *)(lVar20 + 0x44)) {
                      FUN_010b3d40((long *)(lVar20 + 0x38),(long)iVar13,0,&local_100);
                    }
                    else {
                      puVar22 = (undefined8 *)(*(long *)(lVar20 + 0x38) + (long)iVar13 * 0x20);
                      *(ulong *)((long)puVar22 + 0x14) =
                           CONCAT26(uStack_e6,CONCAT24(uStack_e8,uStack_ec));
                      *(ulong *)((long)puVar22 + 0xc) = CONCAT44(uStack_f0,uStack_f4);
                      puVar22[1] = CONCAT44(uStack_f4,uStack_f8);
                      *puVar22 = local_100;
                      *piVar18 = *piVar18 + 1;
                    }
                  }
                  break;
                }
                bVar3 = *(byte *)((long)puVar2 + lVar20 + -1);
                bVar4 = *(byte *)((long)puVar24 + lVar20 + -1);
                lVar20 = lVar20 + -1;
                uVar21 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar21 = (uint)bVar3;
                }
                uVar23 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar23 = (uint)bVar4;
                }
              } while (uVar21 == uVar23);
            }
          } while ((int)lVar28 != 0);
        }
        if ((int)lVar29 == 0) break;
        lVar20 = *param_3;
      } while( true );
    }
LAB_010c6788:
    uVar21 = (uint)lVar28;
    bVar27 = true;
  }
  FUN_0121c4d4(&local_a8);
  if ((int)local_90 != 0) {
    iVar13 = (int)local_90 + -1;
    local_90 = CONCAT44(local_90._4_4_,iVar13);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar13 * 0x10));
    for (; iVar13 != 0; iVar13 = iVar13 + -1) {
      lVar28 = (long)(int)local_90;
      local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
      local_90 = CONCAT44(local_90._4_4_,(int)(lVar28 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar28 + -1) * 0x10));
    }
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)local_90._4_4_ << 4);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  if (!bVar27) goto LAB_010c5e78;
  local_100 = local_88;
  uStack_f8 = SUB84(local_80,0);
  uStack_f4 = (undefined4)((ulong)local_80 >> 0x20);
  if (local_80 != (long *)0x0) {
    FUN_013a0a00(1,local_80 + 1);
  }
  goto LAB_010c5e10;
}

