// rea decompile_all
// name: FUN_00f20380
// address: 0xf20380
// body: available
// range: 0xf20380-0xf20ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf209dc to 0xf2271c FUN_00f2271c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf209e4 to 0xf2271c FUN_00f2271c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf209ec to 0xf2271c FUN_00f2271c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf20ad4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f20380(long param_1,char *param_2)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  size_t __n;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined *__s2;
  void *__s2_00;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  ulong uVar11;
  size_t sVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  byte *pbVar19;
  void *local_1b8;
  void *local_1b0;
  uint local_18c;
  uint local_17c;
  byte local_158 [16];
  void *local_148;
  ulong local_140;
  ulong uStack_138;
  void *local_130;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  byte local_100;
  undefined6 uStack_ff;
  undefined1 uStack_f9;
  undefined7 uStack_f8;
  undefined1 uStack_f1;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  byte local_c0;
  undefined7 uStack_bf;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  void *local_b0;
  byte local_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 uStack_97;
  void *local_90;
  byte *local_88;
  byte *local_80;
  undefined8 uStack_78;
  
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  local_88 = (byte *)0x0;
                    /* try { // try from 00f203b4 to 00f203bb has its CatchHandler @ 00f20bec */
  uVar8 = FUN_00f728f0(*(undefined8 *)(param_1 + 0xc0),&local_88);
  if ((uVar8 & 1) == 0) {
    uVar15 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f209fc to 00f20a0b has its CatchHandler @ 00f20b80 */
    FUN_00f1c8c0(&local_e0,"cannot read directory ");
                    /* try { // try from 00f20a1c to 00f20a27 has its CatchHandler @ 00f20b60 */
    (**(code **)(**(long **)(param_1 + 0xc0) + 0x78))(&local_100);
    uVar8 = (ulong)(local_100 >> 1);
    pvVar2 = (void *)((ulong)&local_100 | 1);
    if ((local_100 & 1) != 0) {
      uVar8 = CONCAT17(uStack_f1,uStack_f8);
      pvVar2 = local_f0;
    }
                    /* try { // try from 00f20a44 to 00f20a4b has its CatchHandler @ 00f20b3c */
    puVar9 = (undefined8 *)FUN_00f1cf34(&local_e0,pvVar2,uVar8);
    local_b0 = (void *)puVar9[2];
    uStack_b8 = (undefined1)puVar9[1];
    uStack_b7 = (undefined7)((ulong)puVar9[1] >> 8);
    local_c0 = (byte)*puVar9;
    uStack_bf = (undefined7)((ulong)*puVar9 >> 8);
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 00f20a64 to 00f20a77 has its CatchHandler @ 00f20b18 */
    puVar13 = (ulong *)FUN_00f1cf34(&local_c0,": list() returned NULL",0x16);
    local_90 = (void *)puVar13[2];
    uVar11 = *puVar13;
    uStack_98 = (undefined1)puVar13[1];
    uStack_97 = (undefined7)(puVar13[1] >> 8);
    local_a0 = (byte)uVar11;
    uStack_9f = (undefined7)(uVar11 >> 8);
    puVar13[1] = 0;
    puVar13[2] = 0;
    *puVar13 = 0;
    uVar8 = (ulong)&local_a0 | 1;
    if ((uVar11 & 1) != 0) {
      uVar8 = (ulong)local_90;
    }
                    /* try { // try from 00f20aac to 00f20ad7 has its CatchHandler @ 00f20ad8 */
    FUN_00f1a31c(uVar15,1,uVar8,0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar15,&PTR_PTR_013deb18,FUN_00f1a418);
  }
                    /* try { // try from 00f203c4 to 00f203cb has its CatchHandler @ 00f20be8 */
  puVar9 = (undefined8 *)FUN_00f3a8b8();
  uStack_98 = 0;
  uStack_97 = 0;
  local_90 = (void *)0x0;
  local_a0 = 0;
  uStack_9f = 0;
  uStack_b8 = 0;
  uStack_b7 = 0;
  local_b0 = (void *)0x0;
  local_c0 = 0;
  uStack_bf = 0;
  if (param_2 == (char *)0x0) {
    local_1b8 = (void *)0x0;
    local_1b0 = (void *)0x0;
    local_18c = 0;
    local_17c = 0;
  }
  else {
                    /* try { // try from 00f203e4 to 00f203ef has its CatchHandler @ 00f20be4 */
    FUN_00f1c8c0(&local_e0,param_2);
                    /* try { // try from 00f203f0 to 00f20403 has its CatchHandler @ 00f20bc4 */
    pbVar10 = (byte *)FUN_00f1cf34(&local_e0,&DAT_00271aca,1);
    local_1b0 = *(void **)(pbVar10 + 0x10);
    uVar15 = *(undefined8 *)(pbVar10 + 1);
    local_a0 = *pbVar10;
    uStack_f8 = (undefined7)((ulong)*(undefined8 *)(pbVar10 + 8) >> 8);
    uStack_f9 = (undefined1)((ulong)uVar15 >> 0x38);
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    pbVar10[4] = 0;
    pbVar10[5] = 0;
    pbVar10[6] = 0;
    pbVar10[7] = 0;
    pbVar10[8] = 0;
    pbVar10[9] = 0;
    pbVar10[10] = 0;
    pbVar10[0xb] = 0;
    pbVar10[0xc] = 0;
    pbVar10[0xd] = 0;
    pbVar10[0xe] = 0;
    pbVar10[0xf] = 0;
    pbVar10[0x10] = 0;
    pbVar10[0x11] = 0;
    pbVar10[0x12] = 0;
    pbVar10[0x13] = 0;
    pbVar10[0x14] = 0;
    pbVar10[0x15] = 0;
    pbVar10[0x16] = 0;
    pbVar10[0x17] = 0;
    local_17c = (uint)local_a0;
    uStack_9f = (undefined7)uVar15;
    local_100 = 0;
    uStack_ff = 0;
    uStack_98 = uStack_f9;
    uStack_97 = uStack_f8;
    uStack_f9 = 0;
    uStack_f8 = 0;
    local_90 = local_1b0;
    if ((local_e0 & 1) != 0) {
      operator_delete(local_d0);
    }
                    /* try { // try from 00f20454 to 00f2045f has its CatchHandler @ 00f20bb4 */
    FUN_00f1c8c0(&local_e0,param_2);
                    /* try { // try from 00f20460 to 00f20473 has its CatchHandler @ 00f20ba0 */
    pbVar10 = (byte *)FUN_00f1cf34(&local_e0,&DAT_00278a25,1);
    local_1b8 = *(void **)(pbVar10 + 0x10);
    uVar15 = *(undefined8 *)(pbVar10 + 1);
    local_c0 = *pbVar10;
    uStack_f8 = (undefined7)((ulong)*(undefined8 *)(pbVar10 + 8) >> 8);
    uStack_f9 = (undefined1)((ulong)uVar15 >> 0x38);
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    pbVar10[4] = 0;
    pbVar10[5] = 0;
    pbVar10[6] = 0;
    pbVar10[7] = 0;
    pbVar10[8] = 0;
    pbVar10[9] = 0;
    pbVar10[10] = 0;
    pbVar10[0xb] = 0;
    pbVar10[0xc] = 0;
    pbVar10[0xd] = 0;
    pbVar10[0xe] = 0;
    pbVar10[0xf] = 0;
    pbVar10[0x10] = 0;
    pbVar10[0x11] = 0;
    pbVar10[0x12] = 0;
    pbVar10[0x13] = 0;
    pbVar10[0x14] = 0;
    pbVar10[0x15] = 0;
    pbVar10[0x16] = 0;
    pbVar10[0x17] = 0;
    local_18c = (uint)local_c0;
    uStack_bf = (undefined7)uVar15;
    local_100 = 0;
    uStack_ff = 0;
    uStack_b8 = uStack_f9;
    uStack_b7 = uStack_f8;
    uStack_f9 = 0;
    uStack_f8 = 0;
    local_b0 = local_1b8;
    if ((local_e0 & 1) != 0) {
      operator_delete(local_d0);
    }
  }
  if (local_80 != local_88) {
    plVar1 = (long *)(param_1 + 0x28);
    uVar8 = 0;
    pvVar2 = (void *)((ulong)&local_a0 | 1);
    if ((local_17c & 1) != 0) {
      pvVar2 = local_1b0;
    }
    __s2_00 = (void *)((ulong)&local_c0 | 1);
    if ((local_18c & 1) != 0) {
      __s2_00 = local_1b8;
    }
    do {
      pbVar6 = local_88;
      pbVar10 = local_88 + uVar8 * 0x18;
      if ((*pbVar10 & 1) == 0) {
        pbVar19 = pbVar10 + 1;
      }
      else {
        pbVar19 = *(byte **)(local_88 + uVar8 * 0x18 + 0x10);
      }
      uVar11 = (**(code **)*puVar9)(puVar9,0,pbVar19);
      if ((uVar11 & 1) == 0) goto LAB_00f20554;
      if (param_2 == (char *)0x0) {
        bVar4 = *pbVar10;
joined_r0x00f205f4:
        if ((bVar4 & 1) == 0) {
          pbVar19 = pbVar10 + 1;
        }
        else {
          pbVar19 = *(byte **)(pbVar6 + uVar8 * 0x18 + 0x10);
        }
        plVar18 = (long *)*plVar1;
        if (plVar18 != (long *)0x0) {
          plVar16 = plVar1;
          do {
                    /* try { // try from 00f206dc to 00f206e7 has its CatchHandler @ 00f20cd4 */
            uVar11 = FUN_00f78698(param_1 + 0x38,plVar18[4],pbVar19);
            lVar3 = 8;
            if ((uVar11 & 1) == 0) {
              lVar3 = 0;
              plVar16 = plVar18;
            }
            plVar18 = *(long **)((long)plVar18 + lVar3);
          } while (plVar18 != (long *)0x0);
                    /* try { // try from 00f2070c to 00f20717 has its CatchHandler @ 00f20ccc */
          if ((plVar16 != plVar1) &&
             (uVar11 = FUN_00f78698(param_1 + 0x38,pbVar19,plVar16[4]), (uVar11 & 1) == 0))
          goto LAB_00f20554;
        }
        __s2 = PTR_s_segments_gen_0141b838;
        sVar12 = strlen(PTR_s_segments_gen_0141b838);
        bVar4 = *pbVar10;
        if ((bVar4 & 1) == 0) {
          uVar11 = (ulong)(bVar4 >> 1);
        }
        else {
          uVar11 = *(ulong *)(pbVar6 + uVar8 * 0x18 + 8);
        }
        if (sVar12 == 0xffffffffffffffff) {
                    /* try { // try from 00f209e0 to 00f209e7 has its CatchHandler @ 00f20b9c */
                    /* WARNING: Subroutine does not return */
          FUN_00f2271c(pbVar10);
        }
        if ((bVar4 & 1) == 0) {
          pbVar19 = pbVar10 + 1;
        }
        else {
          pbVar19 = *(byte **)(pbVar6 + uVar8 * 0x18 + 0x10);
        }
        __n = sVar12;
        if (uVar11 <= sVar12) {
          __n = uVar11;
        }
        if (__n == 0) {
          if (uVar11 != sVar12) goto LAB_00f20798;
        }
        else {
          iVar7 = memcmp(pbVar19,__s2,__n);
          if ((uVar11 != sVar12) || (iVar7 != 0)) {
LAB_00f20798:
            if (*(long *)(param_1 + 0xb8) != 0) {
                    /* try { // try from 00f207a8 to 00f207b7 has its CatchHandler @ 00f20cc8 */
              FUN_00f1c8c0(local_158,"refresh [prefix=");
              sVar12 = strlen(param_2);
                    /* try { // try from 00f207c8 to 00f207d3 has its CatchHandler @ 00f20cb8 */
              puVar13 = (ulong *)FUN_00f1cf34(local_158,param_2,sVar12);
              local_130 = (void *)puVar13[2];
              uStack_138 = puVar13[1];
              local_140 = *puVar13;
              puVar13[1] = 0;
              puVar13[2] = 0;
              *puVar13 = 0;
                    /* try { // try from 00f207ec to 00f207ff has its CatchHandler @ 00f20ca8 */
              puVar14 = (undefined8 *)
                        FUN_00f1cf34(&local_140,"]: removing newly created unreferenced file \"",
                                     0x2d);
              local_f0 = (void *)puVar14[2];
              uVar15 = *puVar14;
              uStack_f8 = (undefined7)puVar14[1];
              uStack_f1 = (undefined1)((ulong)puVar14[1] >> 0x38);
              local_100 = (byte)uVar15;
              uStack_ff = (undefined6)((ulong)uVar15 >> 8);
              uStack_f9 = (undefined1)((ulong)uVar15 >> 0x38);
              puVar14[1] = 0;
              puVar14[2] = 0;
              *puVar14 = 0;
              uVar11 = (ulong)(*pbVar10 >> 1);
              pbVar19 = pbVar10 + 1;
              if ((*pbVar10 & 1) != 0) {
                uVar11 = *(ulong *)(pbVar6 + uVar8 * 0x18 + 8);
                pbVar19 = *(byte **)(pbVar6 + uVar8 * 0x18 + 0x10);
              }
                    /* try { // try from 00f20838 to 00f2083f has its CatchHandler @ 00f20c68 */
              puVar13 = (ulong *)FUN_00f1cf34(&local_100,pbVar19,uVar11);
              local_d0 = (void *)puVar13[2];
              uStack_d8 = puVar13[1];
              local_e0 = *puVar13;
              puVar13[1] = 0;
              puVar13[2] = 0;
              *puVar13 = 0;
                    /* try { // try from 00f20858 to 00f2086b has its CatchHandler @ 00f20c48 */
              puVar13 = (ulong *)FUN_00f1cf34(&local_e0,&DAT_00290f8a,1);
              local_110 = (void *)puVar13[2];
              uStack_118 = puVar13[1];
              local_120 = *puVar13;
              puVar13[1] = 0;
              puVar13[2] = 0;
              *puVar13 = 0;
                    /* try { // try from 00f20884 to 00f2088f has its CatchHandler @ 00f20bfc */
              FUN_00f1dab8(param_1,&local_120);
              if ((local_120 & 1) != 0) {
                operator_delete(local_110);
              }
              if ((local_e0 & 1) != 0) {
                operator_delete(local_d0);
              }
              if ((local_100 & 1) != 0) {
                operator_delete(local_f0);
              }
              if ((local_140 & 1) != 0) {
                operator_delete(local_130);
              }
              if ((local_158[0] & 1) != 0) {
                operator_delete(local_148);
              }
              bVar4 = *pbVar10;
            }
            if ((bVar4 & 1) == 0) {
              pbVar10 = pbVar10 + 1;
            }
            else {
              pbVar10 = *(byte **)(pbVar6 + uVar8 * 0x18 + 0x10);
            }
                    /* try { // try from 00f2054c to 00f205b3 has its CatchHandler @ 00f20cd0 */
            FUN_00f1f448(param_1,pbVar10);
          }
        }
      }
      else {
        bVar4 = *pbVar10;
        uVar11 = (ulong)(local_17c >> 1);
        if ((local_17c & 1) != 0) {
          uVar11 = CONCAT71(uStack_97,uStack_98);
        }
        if ((bVar4 & 1) == 0) {
          uVar17 = (ulong)(bVar4 >> 1);
        }
        else {
          uVar17 = *(ulong *)(pbVar6 + uVar8 * 0x18 + 8);
        }
        if (uVar11 == 0xffffffffffffffff) {
                    /* try { // try from 00f209d8 to 00f209df has its CatchHandler @ 00f20b98 */
                    /* WARNING: Subroutine does not return */
          FUN_00f2271c(pbVar10);
        }
        sVar12 = uVar17;
        if (uVar11 <= uVar17) {
          sVar12 = uVar11;
        }
        if ((bVar4 & 1) == 0) {
          pbVar19 = pbVar10 + 1;
          if (sVar12 != 0) goto LAB_00f2062c;
LAB_00f20658:
          if (uVar11 == 0) goto joined_r0x00f205f4;
        }
        else {
          pbVar19 = *(byte **)(pbVar6 + uVar8 * 0x18 + 0x10);
          if (sVar12 == 0) goto LAB_00f20658;
LAB_00f2062c:
          iVar7 = memcmp(pbVar19,pvVar2,sVar12);
          if ((uVar11 <= uVar17) && (iVar7 == 0)) goto joined_r0x00f205f4;
        }
        uVar11 = (ulong)(local_18c >> 1);
        if ((local_18c & 1) != 0) {
          uVar11 = CONCAT71(uStack_b7,uStack_b8);
        }
        if ((bVar4 & 1) == 0) {
          uVar17 = (ulong)(bVar4 >> 1);
        }
        else {
          uVar17 = *(ulong *)(pbVar6 + uVar8 * 0x18 + 8);
        }
        if (uVar11 == 0xffffffffffffffff) {
                    /* try { // try from 00f209e8 to 00f209ef has its CatchHandler @ 00f20b98 */
                    /* WARNING: Subroutine does not return */
          FUN_00f2271c(pbVar10);
        }
        sVar12 = uVar17;
        if (uVar11 <= uVar17) {
          sVar12 = uVar11;
        }
        if ((bVar4 & 1) == 0) {
          pbVar19 = pbVar10 + 1;
        }
        else {
          pbVar19 = *(byte **)(pbVar6 + uVar8 * 0x18 + 0x10);
        }
        if (sVar12 == 0) {
          if (uVar11 == 0) goto joined_r0x00f205f4;
        }
        else {
          iVar7 = memcmp(pbVar19,__s2_00,sVar12);
          if ((uVar11 <= uVar17) && (iVar7 == 0)) goto joined_r0x00f205f4;
        }
      }
LAB_00f20554:
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulong)(((long)local_80 - (long)local_88 >> 3) * -0x5555555555555555));
  }
  if ((local_18c & 1) != 0) {
    operator_delete(local_1b8);
  }
  if ((local_17c & 1) == 0) {
    pbVar10 = local_88;
  }
  else {
    operator_delete(local_1b0);
    pbVar10 = local_88;
  }
  if (pbVar10 != (byte *)0x0) {
    local_88 = pbVar10;
    if (local_80 != pbVar10) {
      bVar4 = local_80[-0x18];
      pbVar19 = local_80 + -0x18;
      pbVar6 = local_80;
      while( true ) {
        pbVar5 = pbVar19;
        if ((bVar4 & 1) != 0) {
          operator_delete(*(void **)(pbVar6 + -8));
        }
        if (pbVar10 == pbVar5) break;
        bVar4 = pbVar5[-0x18];
        pbVar19 = pbVar5 + -0x18;
        pbVar6 = pbVar5;
      }
    }
    local_80 = pbVar10;
    operator_delete(local_88);
  }
  return;
}

