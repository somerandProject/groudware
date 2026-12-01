// rea decompile_all
// name: FUN_010c68d4
// address: 0x10c68d4
// body: available
// range: 0x10c68d4-0x10c7063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c7060 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010c68d4(long param_1,long param_2,long *param_3)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  long lVar17;
  bool bVar18;
  ulong uVar19;
  long lVar20;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  long *local_d0;
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined4 uStack_c4;
  undefined2 uStack_c0;
  undefined6 uStack_be;
  ushort uStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 local_88;
  long *local_80;
  long *local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  local_80 = (long *)0x0;
  local_78 = (long *)0x0;
  if ((*(int *)(param_2 + 0xc0) == 0) && (*param_3 != 0)) {
    plVar8 = *(long **)(param_2 + 8);
    local_90 = (void *)0x0;
    local_88 = 0;
    local_d0 = (long *)&DAT_002bc31a;
    if (plVar8 != (long *)0x0) {
      local_d0 = plVar8;
    }
    uStack_c8 = (undefined2)*(undefined4 *)((long)plVar8 + -4);
    uStack_c6 = (undefined2)((uint)*(undefined4 *)((long)plVar8 + -4) >> 0x10);
                    /* try { // try from 010c6a1c to 010c6a27 has its CatchHandler @ 010c7098 */
    FUN_0121c414(&local_70,&local_d0);
    if ((int)local_88 == local_88._4_4_) {
                    /* try { // try from 010c6a38 to 010c6a47 has its CatchHandler @ 010c7080 */
      FUN_006a80f4(&local_90,(long)(int)local_88,0,&local_70);
    }
    else {
      puVar9 = (undefined8 *)((long)local_90 + (long)(int)local_88 * 0x10);
      *(undefined4 *)(puVar9 + 1) = 0;
      *(undefined1 *)((long)puVar9 + 0xc) = 0;
      *puVar9 = (undefined1 *)((long)puVar9 + 0xc);
      FUN_0121c688(puVar9,&local_70);
      local_88 = CONCAT44(local_88._4_4_,(int)local_88 + 1);
    }
    FUN_0121c4d4(&local_70);
    local_a0 = (undefined4 *)((long)&local_98 + 4);
    local_98 = 0;
                    /* try { // try from 010c6a90 to 010c6a97 has its CatchHandler @ 010c7094 */
    plVar6 = operator_new(0x28);
    plVar8 = local_78;
    plVar6[3] = 0;
    *(undefined8 *)((long)plVar6 + 0x1f) = 0;
    *plVar6 = (long)&PTR_LAB_013f38c8;
    plVar6[1] = 0x100000001;
    local_80 = plVar6 + 2;
    *local_80 = 0;
    if ((local_78 != (long *)0x0) &&
       (plVar1 = local_78 + 1, local_78 = plVar6, iVar5 = FUN_013a0a00(0xffffffff,plVar1),
       plVar6 = local_78, iVar5 == 1)) {
                    /* try { // try from 010c6ae4 to 010c6aeb has its CatchHandler @ 010c707c */
      (**(code **)(*plVar8 + 0x10))(plVar8);
      iVar5 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
      plVar6 = local_78;
      if (iVar5 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
        plVar6 = local_78;
      }
    }
    local_78 = plVar6;
    puVar9 = (undefined8 *)*param_3;
    uVar13 = *(uint *)(puVar9 + 8);
    if (*(int *)((long)local_80 + 0xc) < (int)uVar13) {
      if (0x2aaaaaa < (int)uVar13) {
        uStack_c8 = 0x1c;
        uStack_c6 = 0;
        local_d0 = (long *)0x2acbf7;
                    /* try { // try from 010c704c to 010c7063 has its CatchHandler @ 010c7090 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_d0,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
      }
                    /* try { // try from 010c6b38 to 010c6b3f has its CatchHandler @ 010c7090 */
      FUN_010d72f0(local_80,uVar13);
      puVar9 = (undefined8 *)*param_3;
      uVar13 = *(uint *)(puVar9 + 8);
    }
    uVar19 = (ulong)uVar13;
    if (uVar13 != 0) {
      do {
        lVar20 = puVar9[7];
        uVar19 = (long)(int)uVar19 - 1;
        puVar12 = (undefined8 *)(lVar20 + uVar19 * 0x30);
        puVar14 = (undefined4 *)*puVar12;
        puVar16 = *(undefined4 **)((long)local_90 + (long)(int)local_88 * 0x10 + -0x10);
        iVar5 = *(int *)(puVar12 + 1);
        lVar11 = (long)iVar5;
        puVar10 = &DAT_002bc31a;
        if (puVar14 != (undefined4 *)0x0) {
          puVar10 = puVar14;
        }
        puVar14 = &DAT_002bc31a;
        if (puVar16 != (undefined4 *)0x0) {
          puVar14 = puVar16;
        }
        if (iVar5 == *(int *)((long)local_90 + (long)(int)local_88 * 0x10 + -8)) {
LAB_010c6bb0:
          if (lVar11 != 0) goto code_r0x010c6bb4;
          iVar5 = *(int *)(lVar20 + uVar19 * 0x30 + 0x10);
          if (iVar5 == 0xf) {
            if (2 < *(int *)(lVar20 + uVar19 * 0x30 + 0x28)) {
              local_d0 = (long *)0xffffffffffffffff;
                    /* try { // try from 010c6c14 to 010c6c1b has its CatchHandler @ 010c70a4 */
              FUN_01236c64(&uStack_c8);
              lVar11 = lVar20 + uVar19 * 0x30;
              uStack_a8 = 0;
              uVar4 = **(ushort **)(lVar11 + 0x20);
              uStack_b8 = uVar4 >> 8 | uVar4 << 8;
              local_70 = (undefined4 *)CONCAT44(local_70._4_4_,*(int *)(lVar11 + 0x1c) + 2);
              local_e0 = *(undefined8 *)*param_3;
              local_d8 = *(undefined4 *)((undefined8 *)*param_3 + 1);
                    /* try { // try from 010c6c5c to 010c6caf has its CatchHandler @ 010c70b4 */
              local_b0 = (long)&uStack_a8 + 4;
              uVar7 = FUN_010be1dc(&local_b0,&local_e0,&local_70);
              if ((uVar7 & 1) != 0) {
                local_d0 = (long *)((long)*(int *)(lVar20 + uVar19 * 0x30 + 0x18) * 1000);
                FUN_01236c6c(&uStack_c8);
                plVar8 = local_80;
                iVar5 = (int)local_80[1];
                if (iVar5 == *(int *)((long)local_80 + 0xc)) {
                  FUN_010d7438(local_80,(long)iVar5,0,&local_d0);
                }
                else {
                  puVar9 = (undefined8 *)(*local_80 + (long)iVar5 * 0x30);
                  *(ulong *)((long)puVar9 + 0x12) = CONCAT26(uStack_b8,uStack_be);
                  *(ulong *)((long)puVar9 + 10) = CONCAT26(uStack_c0,CONCAT42(uStack_c4,uStack_c6));
                  puVar9[1] = CONCAT44(uStack_c4,CONCAT22(uStack_c6,uStack_c8));
                  *puVar9 = local_d0;
                  *(undefined4 *)(puVar9 + 5) = 0;
                  *(undefined1 *)((long)puVar9 + 0x2c) = 0;
                  puVar9[4] = (undefined1 *)((long)puVar9 + 0x2c);
                  FUN_0121c688(puVar9 + 4,&local_b0);
                  *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
                }
              }
              FUN_0121c4d4(&local_b0);
            }
          }
          else if (((int)local_80[1] == 0) && (iVar5 == 5)) {
            local_d0 = (long *)CONCAT44(local_d0._4_4_,
                                        *(undefined4 *)(lVar20 + uVar19 * 0x30 + 0x1c));
            local_f0 = *puVar9;
            local_e8 = *(undefined4 *)(puVar9 + 1);
                    /* try { // try from 010c6ce4 to 010c6dff has its CatchHandler @ 010c70ac */
            uVar7 = FUN_010be1dc(&local_a0,&local_f0,&local_d0);
            if ((uVar7 & 1) != 0) {
              lVar11 = (long)(int)local_88;
              if ((int)local_88 == 0) {
                lVar20 = 0;
LAB_010c6ddc:
                if ((int)lVar20 == (int)local_88) goto LAB_010c6de4;
              }
              else {
                puVar10 = &DAT_002bc31a;
                if (local_a0 != (undefined4 *)0x0) {
                  puVar10 = local_a0;
                }
                lVar20 = lVar11;
                do {
                  lVar20 = lVar20 + -1;
                  puVar9 = (undefined8 *)((long)local_90 + lVar20 * 0x10);
                  puVar16 = (undefined4 *)*puVar9;
                  puVar14 = &DAT_002bc31a;
                  if (puVar16 != (undefined4 *)0x0) {
                    puVar14 = puVar16;
                  }
                  if (*(int *)(puVar9 + 1) == (int)local_98) {
                    lVar17 = (long)(int)local_98;
                    do {
                      if (lVar17 == 0) goto LAB_010c6ddc;
                      bVar2 = *(byte *)((long)puVar14 + lVar17 + -1);
                      bVar3 = *(byte *)((long)puVar10 + lVar17 + -1);
                      lVar17 = lVar17 + -1;
                      uVar13 = bVar2 | 0x20;
                      if (0x19 < bVar2 - 0x41) {
                        uVar13 = (uint)bVar2;
                      }
                      uVar15 = bVar3 | 0x20;
                      if (0x19 < bVar3 - 0x41) {
                        uVar15 = (uint)bVar3;
                      }
                    } while (uVar13 == uVar15);
                  }
                } while ((int)lVar20 != 0);
LAB_010c6de4:
                if ((int)local_88 == local_88._4_4_) {
                  FUN_006a80f4(&local_90,lVar11,0,&local_a0);
                }
                else {
                  puVar9 = (undefined8 *)((long)local_90 + lVar11 * 0x10);
                  *(undefined4 *)(puVar9 + 1) = 0;
                  *(undefined1 *)((long)puVar9 + 0xc) = 0;
                  *puVar9 = (undefined1 *)((long)puVar9 + 0xc);
                  FUN_0121c688(puVar9,&local_a0);
                  local_88 = CONCAT44(local_88._4_4_,(int)local_88 + 1);
                }
                uVar19 = (ulong)*(uint *)(*param_3 + 0x40);
              }
            }
            local_98 = local_98 & 0xffffffff00000000;
            *(undefined1 *)local_a0 = 0;
          }
        }
LAB_010c6e40:
        if ((int)uVar19 == 0) break;
        puVar9 = (undefined8 *)*param_3;
      } while( true );
    }
    if ((int)local_88 - 1U != 0 && 0 < (int)local_88) {
      FUN_0121c688(&local_a0,(void *)((long)local_90 + (ulong)((int)local_88 - 1U) * 0x10));
    }
    local_100 = &DAT_002bc31a;
    if (local_a0 != (undefined4 *)0x0) {
      local_100 = local_a0;
    }
    local_f8 = (int)local_98;
                    /* try { // try from 010c6e84 to 010c6e93 has its CatchHandler @ 010c708c */
    iVar5 = FUN_010c8c6c(param_1,param_1 + 0xc0,param_2,&local_100);
    plVar8 = local_80;
    if (iVar5 == 1) {
      bVar18 = false;
      plVar8 = (long *)0x0;
    }
    else if (iVar5 == 2) {
      bVar18 = false;
      plVar8 = (long *)0x1;
    }
    else {
      lVar11 = local_80[1];
      if ((int)lVar11 == 0) {
        local_d0 = (long *)0xffffffffffffffff;
                    /* try { // try from 010c6ef8 to 010c6efb has its CatchHandler @ 010c7064 */
        FUN_01236c64(&uStack_c8);
        puVar10 = *(undefined4 **)(param_2 + 8);
        local_b0 = (long)&uStack_a8 + 4;
        uStack_b8 = 0;
        uStack_a8 = 0;
        local_70 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          local_70 = puVar10;
        }
        local_68 = puVar10[-1];
                    /* try { // try from 010c6f24 to 010c6f4b has its CatchHandler @ 010c7068 */
        FUN_0121cc9c(&local_b0,&local_70);
        iVar5 = (int)plVar8[1];
        if (iVar5 == *(int *)((long)plVar8 + 0xc)) {
          FUN_010d7438(plVar8,(long)iVar5,0,&local_d0);
        }
        else {
          puVar9 = (undefined8 *)(*plVar8 + (long)iVar5 * 0x30);
          *(ulong *)((long)puVar9 + 0x12) = CONCAT26(uStack_b8,uStack_be);
          *(ulong *)((long)puVar9 + 10) = CONCAT26(uStack_c0,CONCAT42(uStack_c4,uStack_c6));
          puVar9[1] = CONCAT44(uStack_c4,CONCAT22(uStack_c6,uStack_c8));
          *puVar9 = local_d0;
          *(undefined4 *)(puVar9 + 5) = 0;
          *(undefined1 *)((long)puVar9 + 0x2c) = 0;
          puVar9[4] = (undefined1 *)((long)puVar9 + 0x2c);
          FUN_0121c688(puVar9 + 4,&local_b0);
          *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
        }
        FUN_0121c4d4(&local_b0);
      }
      else {
        local_d0 = (long *)*local_80;
        uStack_c8 = (undefined2)lVar11;
        uStack_c6 = (undefined2)((ulong)lVar11 >> 0x10);
                    /* try { // try from 010c6ed4 to 010c6ee3 has its CatchHandler @ 010c7078 */
        FUN_010d7868(&local_d0,&DAT_002ce244);
      }
      bVar18 = true;
    }
    uVar13 = (uint)plVar8;
    FUN_0121c4d4(&local_a0);
    if ((int)local_88 != 0) {
      iVar5 = (int)local_88 + -1;
      local_88 = CONCAT44(local_88._4_4_,iVar5);
      FUN_0121c4d4((void *)((long)local_90 + (long)iVar5 * 0x10));
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        lVar11 = (long)(int)local_88;
        local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
        local_88 = CONCAT44(local_88._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4((void *)((long)local_90 + (lVar11 + -1) * 0x10));
      }
    }
    if (local_88._4_4_ != 0) {
      memset(local_90,0,(long)local_88._4_4_ << 4);
    }
    if (local_90 != (void *)0x0) {
      operator_delete__(local_90);
    }
    if (!bVar18) goto LAB_010c6978;
    local_d0 = local_80;
    uStack_c8 = SUB82(local_78,0);
    uStack_c6 = (undefined2)((ulong)local_78 >> 0x10);
    uStack_c4 = (undefined4)((ulong)local_78 >> 0x20);
    if (local_78 != (long *)0x0) {
      FUN_013a0a00(1,local_78 + 1);
    }
  }
  else {
    local_d0 = (long *)0x0;
    uStack_c8 = 0;
    uStack_c6 = 0;
    uStack_c4 = 0;
  }
                    /* try { // try from 010c6914 to 010c6923 has its CatchHandler @ 010c70d4 */
  FUN_010cb8e8(param_1,param_2,param_1 + 0x30,param_1 + 0xb0,&local_d0);
  plVar8 = (long *)CONCAT44(uStack_c4,CONCAT22(uStack_c6,uStack_c8));
  if ((plVar8 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar5 == 1)) {
                    /* try { // try from 010c6948 to 010c694f has its CatchHandler @ 010c70a0 */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  uVar13 = 1;
LAB_010c6978:
  plVar8 = local_78;
  if ((local_78 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,local_78 + 1), iVar5 == 1)) {
                    /* try { // try from 010c699c to 010c69a3 has its CatchHandler @ 010c70a8 */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  return uVar13 & 1;
code_r0x010c6bb4:
  bVar2 = *(byte *)((long)puVar10 + lVar11 + -1);
  bVar3 = *(byte *)((long)puVar14 + lVar11 + -1);
  lVar11 = lVar11 + -1;
  uVar13 = bVar2 | 0x20;
  if (0x19 < bVar2 - 0x41) {
    uVar13 = (uint)bVar2;
  }
  uVar15 = bVar3 | 0x20;
  if (0x19 < bVar3 - 0x41) {
    uVar15 = (uint)bVar3;
  }
  if (uVar13 != uVar15) goto LAB_010c6e40;
  goto LAB_010c6bb0;
}

