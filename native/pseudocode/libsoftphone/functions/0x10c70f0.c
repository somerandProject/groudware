// rea decompile_all
// name: FUN_010c70f0
// address: 0x10c70f0
// body: available
// range: 0x10c70f0-0x10c79e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c79e0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010c70f0(long param_1,long param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  uint uVar14;
  long lVar15;
  ushort *puVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  long lVar21;
  bool bVar22;
  long lVar23;
  ulong uVar24;
  undefined4 *local_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 *local_148;
  undefined4 local_140;
  long *local_138;
  long *local_130 [2];
  undefined4 local_120;
  long local_118;
  undefined8 uStack_110;
  long local_108;
  undefined8 uStack_100;
  void *local_f8;
  undefined8 uStack_f0;
  long local_e8;
  undefined8 uStack_e0;
  long local_d8;
  undefined8 uStack_d0;
  undefined4 *local_c8;
  undefined8 local_c0;
  undefined4 *local_b8;
  undefined8 local_b0;
  void *local_a8;
  undefined8 local_a0;
  long *local_98;
  long *local_90;
  long local_88;
  uint local_80;
  int local_64;
  
  local_98 = (long *)0x0;
  local_90 = (long *)0x0;
  if ((*(int *)(param_2 + 0xc0) == 0) && (*param_3 != 0)) {
    plVar12 = *(long **)(param_2 + 8);
    local_a8 = (void *)0x0;
    local_a0 = 0;
    local_138 = (long *)&DAT_002bc31a;
    if (plVar12 != (long *)0x0) {
      local_138 = plVar12;
    }
    local_130[0] = (long *)CONCAT44(local_130[0]._4_4_,*(undefined4 *)((long)plVar12 + -4));
                    /* try { // try from 010c7240 to 010c724b has its CatchHandler @ 010c7a0c */
    FUN_0121c414(&local_88,&local_138);
    if ((int)local_a0 == local_a0._4_4_) {
                    /* try { // try from 010c725c to 010c726b has its CatchHandler @ 010c79f4 */
      FUN_006a80f4(&local_a8,(long)(int)local_a0,0,&local_88);
    }
    else {
      puVar13 = (undefined8 *)((long)local_a8 + (long)(int)local_a0 * 0x10);
      *(undefined4 *)(puVar13 + 1) = 0;
      *(undefined1 *)((long)puVar13 + 0xc) = 0;
      *puVar13 = (undefined1 *)((long)puVar13 + 0xc);
      FUN_0121c688(puVar13,&local_88);
      local_a0 = CONCAT44(local_a0._4_4_,(int)local_a0 + 1);
    }
    FUN_0121c4d4(&local_88);
    local_b8 = (undefined4 *)((long)&local_b0 + 4);
    local_c8 = (undefined4 *)((long)&local_c0 + 4);
    local_b0 = 0;
    local_c0 = 0;
                    /* try { // try from 010c72c4 to 010c72cb has its CatchHandler @ 010c7a08 */
    plVar10 = operator_new(0x28);
    plVar12 = local_90;
    plVar10[3] = 0;
    *(undefined8 *)((long)plVar10 + 0x1f) = 0;
    *plVar10 = (long)&PTR_LAB_013f38f0;
    plVar10[1] = 0x100000001;
    local_98 = plVar10 + 2;
    *local_98 = 0;
    if ((local_90 != (long *)0x0) &&
       (plVar1 = local_90 + 1, local_90 = plVar10, iVar9 = FUN_013a0a00(0xffffffff,plVar1),
       plVar10 = local_90, iVar9 == 1)) {
                    /* try { // try from 010c7318 to 010c731f has its CatchHandler @ 010c79e8 */
      (**(code **)(*plVar12 + 0x10))(plVar12);
      iVar9 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
      plVar10 = local_90;
      if (iVar9 == 1) {
        (**(code **)(*plVar12 + 8))(plVar12);
        plVar10 = local_90;
      }
    }
    local_90 = plVar10;
    plVar12 = local_98;
    puVar13 = (undefined8 *)*param_3;
    uVar14 = *(uint *)(puVar13 + 8);
    if (*(int *)((long)local_98 + 0xc) < (int)uVar14) {
      if (0x1249249 < (int)uVar14) {
        local_130[0] = (long *)CONCAT44(local_130[0]._4_4_,0x1c);
        local_138 = (long *)0x2acbf7;
                    /* try { // try from 010c79cc to 010c79e3 has its CatchHandler @ 010c7a04 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_138,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
      }
                    /* try { // try from 010c736c to 010c7377 has its CatchHandler @ 010c7a04 */
      FUN_010d8478(local_98,uVar14);
      puVar13 = (undefined8 *)*param_3;
      uVar14 = *(uint *)(puVar13 + 8);
    }
    uVar24 = (ulong)uVar14;
    if (uVar14 != 0) {
      do {
        lVar23 = puVar13[7];
        uVar24 = (long)(int)uVar24 - 1;
        puVar17 = (undefined8 *)(lVar23 + uVar24 * 0x30);
        puVar18 = (undefined4 *)*puVar17;
        puVar20 = *(undefined4 **)((long)local_a8 + (long)(int)local_a0 * 0x10 + -0x10);
        iVar9 = *(int *)(puVar17 + 1);
        lVar15 = (long)iVar9;
        puVar4 = &DAT_002bc31a;
        if (puVar18 != (undefined4 *)0x0) {
          puVar4 = puVar18;
        }
        puVar18 = &DAT_002bc31a;
        if (puVar20 != (undefined4 *)0x0) {
          puVar18 = puVar20;
        }
        if (iVar9 == *(int *)((long)local_a8 + (long)(int)local_a0 * 0x10 + -8)) {
LAB_010c7420:
          if (lVar15 != 0) goto code_r0x010c7424;
          iVar9 = *(int *)(lVar23 + uVar24 * 0x30 + 0x10);
          if (iVar9 == 0x23) {
            if (4 < *(int *)(lVar23 + uVar24 * 0x30 + 0x28)) {
              local_138 = (long *)0xffffffffffffffff;
                    /* try { // try from 010c7484 to 010c748b has its CatchHandler @ 010c7a28 */
              FUN_01236c64(local_130);
              local_120 = 0;
              uStack_110 = 0;
              uStack_f0 = 0;
              local_f8 = (void *)0x0;
              uStack_e0 = 0;
              uStack_100 = 0;
              uStack_d0 = 0;
              local_138 = (long *)((long)*(int *)(lVar23 + uVar24 * 0x30 + 0x18) * 1000);
              local_118 = (long)&uStack_110 + 4;
              local_108 = (long)&uStack_100 + 4;
              local_e8 = (long)&uStack_e0 + 4;
              local_d8 = (long)&uStack_d0 + 4;
                    /* try { // try from 010c74cc to 010c74d3 has its CatchHandler @ 010c7a18 */
              FUN_01236c6c(local_130);
              lVar23 = lVar23 + uVar24 * 0x30;
              puVar16 = *(ushort **)(lVar23 + 0x20);
              uVar7 = *puVar16;
              uVar8 = puVar16[1];
              local_120 = CONCAT22(uVar8 >> 8 | uVar8 << 8,uVar7 >> 8 | uVar7 << 8);
              iVar9 = *(int *)(lVar23 + 0x1c);
              iVar3 = (int)((long *)*param_3)[1];
              lVar23 = (long)iVar9 + 4;
              if ((int)lVar23 < iVar3) {
                lVar15 = *(long *)*param_3;
                iVar9 = iVar9 + 5;
                uVar14 = (uint)*(byte *)(lVar15 + lVar23);
                iVar2 = iVar9 + uVar14;
                if (iVar2 <= iVar3) {
                  local_88 = lVar15 + iVar9;
                    /* try { // try from 010c7538 to 010c7647 has its CatchHandler @ 010c79f0 */
                  local_80 = uVar14;
                  FUN_0121d03c(&local_118,&local_88);
                  local_c0 = local_c0 & 0xffffffff00000000;
                  *(undefined1 *)local_c8 = 0;
                  iVar9 = (int)((long *)*param_3)[1];
                  if (iVar2 < iVar9) {
                    lVar15 = *(long *)*param_3;
                    lVar23 = (long)iVar2 + 1;
                    uVar14 = (uint)*(byte *)(lVar15 + iVar2);
                    iVar3 = (int)lVar23 + uVar14;
                    if (iVar3 <= iVar9) {
                      local_88 = lVar15 + lVar23;
                      local_80 = uVar14;
                      FUN_0121d03c(&local_c8,&local_88);
                      local_148 = &DAT_002bc31a;
                      if (local_c8 != (undefined4 *)0x0) {
                        local_148 = local_c8;
                      }
                      local_140 = (undefined4)local_c0;
                      uVar11 = FUN_010bc99c(&local_108,&local_148);
                      if ((uVar11 & 1) != 0) {
                        iVar9 = (int)((long *)*param_3)[1];
                        if (iVar3 < iVar9) {
                          lVar15 = *(long *)*param_3;
                          lVar23 = (long)iVar3 + 1;
                          uVar14 = (uint)*(byte *)(lVar15 + iVar3);
                          iVar3 = (int)lVar23 + uVar14;
                          if (iVar3 <= iVar9) {
                            local_88 = lVar15 + lVar23;
                            local_80 = uVar14;
                            FUN_0121d03c(&local_e8,&local_88);
                            local_158 = *(undefined8 *)*param_3;
                            local_150 = *(undefined4 *)((undefined8 *)*param_3 + 1);
                            local_64 = iVar3;
                            uVar11 = FUN_010be1dc(&local_d8,&local_158,&local_64);
                            if ((uVar11 & 1) != 0) {
                              if ((int)local_98[1] == *(int *)((long)local_98 + 0xc)) {
                                FUN_010d8600(local_98,(int)local_98[1],0,&local_138);
                              }
                              else {
                                FUN_010d8510(local_98,&local_138);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              FUN_0121c4d4(&local_d8);
              FUN_0121c4d4(&local_e8);
              if ((int)uStack_f0 != 0) {
                iVar9 = (int)uStack_f0 + -1;
                uStack_f0 = CONCAT44(uStack_f0._4_4_,iVar9);
                FUN_0121c4d4((void *)((long)local_f8 + (long)iVar9 * 0x10));
                for (; iVar9 != 0; iVar9 = iVar9 + -1) {
                  lVar23 = (long)(int)uStack_f0;
                  uStack_f0._4_4_ = (int)((ulong)uStack_f0 >> 0x20);
                  uStack_f0 = CONCAT44(uStack_f0._4_4_,(int)(lVar23 + -1));
                  FUN_0121c4d4((void *)((long)local_f8 + (lVar23 + -1) * 0x10));
                }
              }
              if (uStack_f0._4_4_ != 0) {
                memset(local_f8,0,(long)uStack_f0._4_4_ << 4);
              }
              if (local_f8 != (void *)0x0) {
                operator_delete__(local_f8);
              }
              uStack_f0 = 0x3fffffff7fffffff;
              local_f8 = (void *)0xffffffffffffffff;
              FUN_0121c4d4(&local_108);
              FUN_0121c4d4(&local_118);
            }
          }
          else if (((int)local_98[1] == 0) && (iVar9 == 5)) {
            local_138 = (long *)CONCAT44(local_138._4_4_,
                                         *(undefined4 *)(lVar23 + uVar24 * 0x30 + 0x1c));
            local_168 = *puVar13;
            local_160 = *(undefined4 *)(puVar13 + 1);
                    /* try { // try from 010c767c to 010c7747 has its CatchHandler @ 010c7a30 */
            uVar11 = FUN_010be1dc(&local_b8,&local_168,&local_138);
            if ((uVar11 & 1) != 0) {
              lVar23 = (long)(int)local_a0;
              if ((int)local_a0 == 0) {
                lVar15 = 0;
LAB_010c7724:
                if ((int)lVar15 == (int)local_a0) goto LAB_010c772c;
              }
              else {
                puVar4 = &DAT_002bc31a;
                if (local_b8 != (undefined4 *)0x0) {
                  puVar4 = local_b8;
                }
                lVar15 = lVar23;
                do {
                  lVar15 = lVar15 + -1;
                  puVar13 = (undefined8 *)((long)local_a8 + lVar15 * 0x10);
                  puVar20 = (undefined4 *)*puVar13;
                  puVar18 = &DAT_002bc31a;
                  if (puVar20 != (undefined4 *)0x0) {
                    puVar18 = puVar20;
                  }
                  if (*(int *)(puVar13 + 1) == (int)local_b0) {
                    lVar21 = (long)(int)local_b0;
                    do {
                      if (lVar21 == 0) goto LAB_010c7724;
                      bVar5 = *(byte *)((long)puVar18 + lVar21 + -1);
                      bVar6 = *(byte *)((long)puVar4 + lVar21 + -1);
                      lVar21 = lVar21 + -1;
                      uVar14 = bVar5 | 0x20;
                      if (0x19 < bVar5 - 0x41) {
                        uVar14 = (uint)bVar5;
                      }
                      uVar19 = bVar6 | 0x20;
                      if (0x19 < bVar6 - 0x41) {
                        uVar19 = (uint)bVar6;
                      }
                    } while (uVar14 == uVar19);
                  }
                } while ((int)lVar15 != 0);
LAB_010c772c:
                if ((int)local_a0 == local_a0._4_4_) {
                  FUN_006a80f4(&local_a8,lVar23,0,&local_b8);
                }
                else {
                  puVar13 = (undefined8 *)((long)local_a8 + lVar23 * 0x10);
                  *(undefined4 *)(puVar13 + 1) = 0;
                  *(undefined1 *)((long)puVar13 + 0xc) = 0;
                  *puVar13 = (undefined1 *)((long)puVar13 + 0xc);
                  FUN_0121c688(puVar13,&local_b8);
                  local_a0 = CONCAT44(local_a0._4_4_,(int)local_a0 + 1);
                }
                uVar24 = (ulong)*(uint *)(*param_3 + 0x40);
              }
            }
            local_b0 = local_b0 & 0xffffffff00000000;
            *(undefined1 *)local_b8 = 0;
          }
        }
LAB_010c7824:
        if ((int)uVar24 == 0) goto LAB_010c7830;
        puVar13 = (undefined8 *)*param_3;
      } while( true );
    }
    goto LAB_010c7834;
  }
  local_138 = (long *)0x0;
  local_130[0] = (long *)0x0;
LAB_010c712c:
                    /* try { // try from 010c7134 to 010c7143 has its CatchHandler @ 010c7a50 */
  FUN_010cc280(param_1,param_2,param_1 + 0x40,param_1 + 0xd0,&local_138);
  plVar12 = local_130[0];
  if ((local_130[0] != (long *)0x0) &&
     (iVar9 = FUN_013a0a00(0xffffffff,local_130[0] + 1), iVar9 == 1)) {
                    /* try { // try from 010c7168 to 010c716f has its CatchHandler @ 010c7a14 */
    (**(code **)(*plVar12 + 0x10))(plVar12);
    iVar9 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
    if (iVar9 == 1) {
      (**(code **)(*plVar12 + 8))(plVar12);
    }
  }
  uVar14 = 1;
LAB_010c7198:
  plVar12 = local_90;
  if ((local_90 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,local_90 + 1), iVar9 == 1)) {
                    /* try { // try from 010c71bc to 010c71c3 has its CatchHandler @ 010c7a2c */
    (**(code **)(*plVar12 + 0x10))(plVar12);
    iVar9 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
    if (iVar9 == 1) {
      (**(code **)(*plVar12 + 8))(plVar12);
    }
  }
  return uVar14 & 1;
code_r0x010c7424:
  bVar5 = *(byte *)((long)puVar4 + lVar15 + -1);
  bVar6 = *(byte *)((long)puVar18 + lVar15 + -1);
  lVar15 = lVar15 + -1;
  uVar14 = bVar5 | 0x20;
  if (0x19 < bVar5 - 0x41) {
    uVar14 = (uint)bVar5;
  }
  uVar19 = bVar6 | 0x20;
  if (0x19 < bVar6 - 0x41) {
    uVar19 = (uint)bVar6;
  }
  if (uVar14 != uVar19) goto LAB_010c7824;
  goto LAB_010c7420;
LAB_010c7830:
  plVar12 = local_98;
LAB_010c7834:
  plVar10 = local_90;
  if ((int)plVar12[1] == 0) {
    local_98 = (long *)0x0;
    local_90 = (long *)0x0;
    if ((plVar10 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar9 == 1)) {
                    /* try { // try from 010c7918 to 010c791f has its CatchHandler @ 010c79e4 */
      (**(code **)(*plVar10 + 0x10))(plVar10);
      iVar9 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
      if (iVar9 == 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
    if (1 < (int)local_a0) {
      FUN_0121c688(&local_b8,(void *)((long)local_a8 + (ulong)((int)local_a0 - 1) * 0x10));
    }
    local_178 = &DAT_002bc31a;
    if (local_b8 != (undefined4 *)0x0) {
      local_178 = local_b8;
    }
    local_170 = (int)local_b0;
                    /* try { // try from 010c7980 to 010c798f has its CatchHandler @ 010c79ec */
    iVar9 = FUN_010c8c6c(param_1,param_1 + 0xe0,param_2,&local_178);
    if (iVar9 == 1) {
      bVar22 = false;
      uVar14 = 0;
    }
    else {
      if (iVar9 != 2) goto LAB_010c7858;
      bVar22 = false;
      uVar14 = 1;
    }
  }
  else {
    local_138 = (long *)*plVar12;
    local_130[0] = (long *)CONCAT44(local_130[0]._4_4_,(int)plVar12[1]);
                    /* try { // try from 010c7848 to 010c7857 has its CatchHandler @ 010c7a00 */
    FUN_010d8bc8(&local_138,&DAT_002ce244);
    plVar10 = param_3;
LAB_010c7858:
    uVar14 = (uint)plVar10;
    bVar22 = true;
  }
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_b8);
  if ((int)local_a0 != 0) {
    iVar9 = (int)local_a0 + -1;
    local_a0 = CONCAT44(local_a0._4_4_,iVar9);
    FUN_0121c4d4((void *)((long)local_a8 + (long)iVar9 * 0x10));
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      lVar23 = (long)(int)local_a0;
      local_a0._4_4_ = (int)((ulong)local_a0 >> 0x20);
      local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar23 + -1));
      FUN_0121c4d4((void *)((long)local_a8 + (lVar23 + -1) * 0x10));
    }
  }
  if (local_a0._4_4_ != 0) {
    memset(local_a8,0,(long)local_a0._4_4_ << 4);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete__(local_a8);
  }
  if (!bVar22) goto LAB_010c7198;
  local_138 = local_98;
  local_130[0] = local_90;
  if (local_90 != (long *)0x0) {
    FUN_013a0a00(1,local_90 + 1);
  }
  goto LAB_010c712c;
}

