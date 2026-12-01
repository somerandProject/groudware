// rea decompile_all
// name: FUN_00363174
// address: 0x363174
// body: available
// range: 0x363174-0x36383b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x363838 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00363174(int *param_1,long param_2,int *param_3,long param_4,uint *param_5,void *param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  float *pfVar11;
  float *pfVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  int *piVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  ulong uVar21;
  uint *puVar22;
  ulong uVar23;
  long lVar24;
  int *piVar25;
  ulong uVar26;
  undefined8 *puVar27;
  ulong uVar28;
  size_t __n;
  ulong uVar29;
  int *piVar30;
  long lVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar36;
  undefined8 uVar35;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar41;
  undefined8 uVar40;
  int iVar42;
  int iVar44;
  int iVar45;
  int iVar46;
  undefined8 uVar43;
  int *local_78;
  int *local_70;
  int *local_68;
  
  iVar34 = *param_1;
  piVar25 = *(int **)(param_1 + 2);
  uVar33 = iVar34 - 1;
  piVar30 = piVar25;
  if (iVar34 < 6) {
    piVar30 = param_1 + 2;
  }
  uVar3 = *(uint *)((long)piVar30 +
                   (-(ulong)(uVar33 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar33 << 2));
  lVar31 = (long)(int)uVar3;
  iVar36 = *param_3;
  lVar20 = (long)(int)uVar33;
  if (iVar34 < 2) {
    uVar33 = 1;
  }
  else {
    uVar23 = (ulong)uVar33;
    if (iVar34 < 6) {
      if (uVar33 < 8) {
        uVar26 = 0;
        uVar33 = 1;
      }
      else {
        uVar26 = uVar23 & 0xfffffff8;
        piVar30 = param_1 + 6;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar41 = 1;
        iVar42 = 1;
        iVar46 = 1;
        iVar45 = 1;
        iVar44 = 1;
        uVar29 = uVar26;
        do {
          piVar25 = piVar30 + -4;
          piVar17 = piVar30 + -2;
          piVar2 = piVar30 + 2;
          uVar35 = *(undefined8 *)piVar30;
          uVar29 = uVar29 - 8;
          piVar30 = piVar30 + 8;
          iVar37 = (int)*(undefined8 *)piVar25 * iVar37;
          iVar38 = (int)((ulong)*(undefined8 *)piVar25 >> 0x20) * iVar38;
          iVar39 = (int)*(undefined8 *)piVar17 * iVar39;
          iVar41 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar41;
          iVar42 = (int)uVar35 * iVar42;
          iVar46 = (int)((ulong)uVar35 >> 0x20) * iVar46;
          iVar45 = (int)*(undefined8 *)piVar2 * iVar45;
          iVar44 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar44;
        } while (uVar29 != 0);
        uVar33 = iVar42 * iVar37 * iVar45 * iVar39 * iVar46 * iVar38 * iVar44 * iVar41;
        if (uVar26 == uVar23) goto LAB_003632d8;
      }
      lVar24 = uVar23 - uVar26;
      piVar30 = param_1 + uVar26 + 2;
      do {
        lVar24 = lVar24 + -1;
        uVar33 = *piVar30 * uVar33;
        piVar30 = piVar30 + 1;
      } while (lVar24 != 0);
    }
    else {
      if (uVar33 < 8) {
        uVar26 = 0;
        uVar33 = 1;
      }
      else {
        uVar26 = uVar23 & 0xfffffff8;
        piVar30 = piVar25 + 4;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar41 = 1;
        iVar42 = 1;
        iVar46 = 1;
        iVar45 = 1;
        iVar44 = 1;
        uVar29 = uVar26;
        do {
          piVar17 = piVar30 + -4;
          piVar2 = piVar30 + -2;
          piVar7 = piVar30 + 2;
          uVar35 = *(undefined8 *)piVar30;
          uVar29 = uVar29 - 8;
          piVar30 = piVar30 + 8;
          iVar37 = (int)*(undefined8 *)piVar17 * iVar37;
          iVar38 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar38;
          iVar39 = (int)*(undefined8 *)piVar2 * iVar39;
          iVar41 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar41;
          iVar42 = (int)uVar35 * iVar42;
          iVar46 = (int)((ulong)uVar35 >> 0x20) * iVar46;
          iVar45 = (int)*(undefined8 *)piVar7 * iVar45;
          iVar44 = (int)((ulong)*(undefined8 *)piVar7 >> 0x20) * iVar44;
        } while (uVar29 != 0);
        uVar33 = iVar42 * iVar37 * iVar45 * iVar39 * iVar46 * iVar38 * iVar44 * iVar41;
        if (uVar26 == uVar23) goto LAB_003632d8;
      }
      lVar24 = uVar23 - uVar26;
      piVar30 = piVar25 + uVar26;
      do {
        lVar24 = lVar24 + -1;
        uVar33 = *piVar30 * uVar33;
        piVar30 = piVar30 + 1;
      } while (lVar24 != 0);
    }
  }
LAB_003632d8:
  uVar4 = iVar36 - iVar34;
  uVar23 = (ulong)uVar3;
  if (iVar36 < iVar34) {
    uVar26 = 1;
  }
  else {
    uVar29 = (ulong)uVar4 + 1;
    if (iVar36 < 6) {
      if (uVar4 < 7) {
        uVar26 = 1;
        lVar24 = lVar20;
      }
      else {
        uVar28 = uVar29 & 0x1fffffff8;
        iVar34 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        lVar24 = uVar28 + lVar20;
        piVar30 = param_3 + lVar20 + 6;
        iVar41 = 1;
        iVar42 = 1;
        iVar46 = 1;
        iVar45 = 1;
        uVar26 = uVar28;
        do {
          piVar25 = piVar30 + -4;
          piVar17 = piVar30 + -2;
          piVar2 = piVar30 + 2;
          uVar35 = *(undefined8 *)piVar30;
          uVar26 = uVar26 - 8;
          piVar30 = piVar30 + 8;
          iVar34 = (int)*(undefined8 *)piVar25 * iVar34;
          iVar37 = (int)((ulong)*(undefined8 *)piVar25 >> 0x20) * iVar37;
          iVar38 = (int)*(undefined8 *)piVar17 * iVar38;
          iVar39 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar39;
          iVar41 = (int)uVar35 * iVar41;
          iVar42 = (int)((ulong)uVar35 >> 0x20) * iVar42;
          iVar46 = (int)*(undefined8 *)piVar2 * iVar46;
          iVar45 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar45;
        } while (uVar26 != 0);
        uVar26 = (ulong)(uint)(iVar41 * iVar34 * iVar46 * iVar38 * iVar42 * iVar37 * iVar45 * iVar39
                              );
        if (uVar29 == uVar28) goto LAB_003633f4;
      }
      iVar36 = iVar36 - (int)lVar24;
      piVar30 = param_3 + lVar24 + 2;
      do {
        iVar36 = iVar36 + -1;
        uVar26 = (ulong)(uint)(*piVar30 * (int)uVar26);
        piVar30 = piVar30 + 1;
      } while (iVar36 != 0);
    }
    else {
      if (uVar4 < 7) {
        uVar26 = 1;
      }
      else {
        uVar28 = uVar29 & 0x1fffffff8;
        lVar24 = lVar20 * 4;
        iVar34 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        lVar20 = uVar28 + lVar20;
        puVar27 = (undefined8 *)(*(long *)(param_3 + 2) + lVar24 + 0x10);
        iVar41 = 1;
        iVar42 = 1;
        iVar46 = 1;
        iVar45 = 1;
        uVar26 = uVar28;
        do {
          puVar10 = puVar27 + -2;
          puVar13 = puVar27 + -1;
          puVar16 = puVar27 + 1;
          uVar35 = *puVar27;
          uVar26 = uVar26 - 8;
          puVar27 = puVar27 + 4;
          iVar34 = (int)*puVar10 * iVar34;
          iVar37 = (int)((ulong)*puVar10 >> 0x20) * iVar37;
          iVar38 = (int)*puVar13 * iVar38;
          iVar39 = (int)((ulong)*puVar13 >> 0x20) * iVar39;
          iVar41 = (int)uVar35 * iVar41;
          iVar42 = (int)((ulong)uVar35 >> 0x20) * iVar42;
          iVar46 = (int)*puVar16 * iVar46;
          iVar45 = (int)((ulong)*puVar16 >> 0x20) * iVar45;
        } while (uVar26 != 0);
        uVar26 = (ulong)(uint)(iVar41 * iVar34 * iVar46 * iVar38 * iVar42 * iVar37 * iVar45 * iVar39
                              );
        if (uVar29 == uVar28) goto LAB_003633f4;
      }
      iVar36 = iVar36 - (int)lVar20;
      piVar30 = (int *)(*(long *)(param_3 + 2) + lVar20 * 4);
      do {
        iVar36 = iVar36 + -1;
        uVar26 = (ulong)(uint)(*piVar30 * (int)uVar26);
        piVar30 = piVar30 + 1;
      } while (iVar36 != 0);
    }
  }
LAB_003633f4:
  uVar4 = *param_5;
  uVar29 = (ulong)uVar4;
  uVar32 = (uint)uVar26;
  if ((int)uVar4 < 6) {
    if ((int)uVar4 < 1) {
      uVar28 = 1;
      goto joined_r0x00363704;
    }
    puVar19 = param_5 + 2;
  }
  else {
    puVar19 = *(uint **)(param_5 + 2);
  }
  if (uVar4 < 8) {
    uVar21 = 0;
    uVar28 = 1;
  }
  else {
    uVar21 = uVar29 & 0xfffffff8;
    puVar22 = puVar19 + 4;
    iVar34 = 1;
    iVar36 = 1;
    iVar37 = 1;
    iVar38 = 1;
    iVar39 = 1;
    iVar41 = 1;
    iVar42 = 1;
    iVar46 = 1;
    uVar28 = uVar21;
    do {
      puVar1 = puVar22 + -4;
      puVar5 = puVar22 + -2;
      puVar8 = puVar22 + 2;
      uVar35 = *(undefined8 *)puVar22;
      uVar28 = uVar28 - 8;
      puVar22 = puVar22 + 8;
      iVar34 = (int)*(undefined8 *)puVar1 * iVar34;
      iVar36 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar36;
      iVar37 = (int)*(undefined8 *)puVar5 * iVar37;
      iVar38 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar38;
      iVar39 = (int)uVar35 * iVar39;
      iVar41 = (int)((ulong)uVar35 >> 0x20) * iVar41;
      iVar42 = (int)*(undefined8 *)puVar8 * iVar42;
      iVar46 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar46;
    } while (uVar28 != 0);
    uVar28 = (ulong)(uint)(iVar39 * iVar34 * iVar42 * iVar37 * iVar41 * iVar36 * iVar46 * iVar38);
    if (uVar21 == uVar29) goto joined_r0x00363704;
  }
  lVar20 = uVar29 - uVar21;
  puVar19 = puVar19 + uVar21;
  do {
    lVar20 = lVar20 + -1;
    uVar28 = (ulong)(*puVar19 * (int)uVar28);
    puVar19 = puVar19 + 1;
  } while (lVar20 != 0);
joined_r0x00363704:
  if (uVar3 == 0) {
    local_68 = (int *)0x0;
    local_70 = (int *)0x0;
    local_78 = (int *)0x0;
    memset(param_6,0,-(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2);
    if ((int)uVar33 < 1) {
      return;
    }
    if ((int)uVar32 < 1) {
      return;
    }
    lVar20 = 0;
    uVar23 = 0;
    puVar27 = (undefined8 *)(param_4 + 0x10);
    uVar29 = uVar26 & 0xfffffff8;
    do {
      if ((uVar32 < 8) ||
         ((lVar31 = uVar23 * (long)(int)uVar32, param_6 < (void *)(param_4 + (lVar31 + uVar26) * 4)
          && ((void *)(param_4 + lVar31 * 4) < (void *)((long)param_6 + uVar26 * 4))))) {
        uVar28 = 0;
LAB_00363798:
        lVar31 = uVar26 - uVar28;
        pfVar11 = (float *)((long)param_6 + uVar28 * 4);
        pfVar12 = (float *)(param_4 + (uVar28 + lVar20) * 4);
        do {
          lVar31 = lVar31 + -1;
          *pfVar11 = *pfVar12 + *pfVar11;
          pfVar11 = pfVar11 + 1;
          pfVar12 = pfVar12 + 1;
        } while (lVar31 != 0);
      }
      else {
        uVar28 = uVar29;
        puVar13 = (undefined8 *)((long)param_6 + 0x10);
        puVar10 = puVar27;
        do {
          puVar16 = puVar10 + -1;
          uVar35 = puVar10[-2];
          uVar43 = puVar10[1];
          uVar40 = *puVar10;
          puVar10 = puVar10 + 4;
          uVar28 = uVar28 - 8;
          puVar13[-1] = CONCAT44((float)((ulong)*puVar16 >> 0x20) +
                                 (float)((ulong)puVar13[-1] >> 0x20),
                                 (float)*puVar16 + (float)puVar13[-1]);
          puVar13[-2] = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                 (float)((ulong)puVar13[-2] >> 0x20),
                                 (float)uVar35 + (float)puVar13[-2]);
          puVar13[1] = CONCAT44((float)((ulong)uVar43 >> 0x20) + (float)((ulong)puVar13[1] >> 0x20),
                                (float)uVar43 + (float)puVar13[1]);
          *puVar13 = CONCAT44((float)((ulong)uVar40 >> 0x20) + (float)((ulong)*puVar13 >> 0x20),
                              (float)uVar40 + (float)*puVar13);
          puVar13 = puVar13 + 4;
        } while (uVar28 != 0);
        uVar28 = uVar29;
        if (uVar29 != uVar26) goto LAB_00363798;
      }
      uVar23 = uVar23 + 1;
      puVar27 = (undefined8 *)
                ((long)puVar27 + (-(uVar26 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2));
      lVar20 = lVar20 + (int)uVar32;
    } while (uVar23 != uVar33);
    piVar30 = (int *)0x0;
  }
  else {
    local_68 = (int *)0x0;
    local_70 = (int *)0x0;
    local_78 = (int *)0x0;
    if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_78);
    }
    __n = lVar31 * 4;
    piVar25 = (int *)FUN_004855e0(__n);
    local_78 = piVar25;
    local_68 = piVar25 + lVar31;
    memset(piVar25,0,__n);
    piVar30 = local_78;
    puVar19 = *(uint **)(param_5 + 2);
    if ((int)uVar4 < 6) {
      puVar19 = param_5 + 2;
    }
    iVar34 = 0;
    if (*puVar19 != 0) {
      iVar34 = (int)uVar28 / (int)*puVar19;
    }
    *piVar25 = iVar34;
    if (uVar3 != 1) {
      lVar20 = 0;
      lVar24 = uVar23 - 1;
      do {
        piVar17 = (int *)((long)local_78 + lVar20);
        piVar2 = (int *)(*(long *)(param_5 + 2) + lVar20 + 4);
        if ((int)*param_5 < 6) {
          piVar2 = (int *)((long)param_5 + lVar20 + 0xc);
        }
        lVar24 = lVar24 + -1;
        lVar20 = lVar20 + 4;
        iVar34 = 0;
        if (*piVar2 != 0) {
          iVar34 = *piVar17 / *piVar2;
        }
        piVar17[1] = iVar34;
      } while (lVar24 != 0);
    }
    local_70 = piVar25 + lVar31;
    memset(param_6,0,-(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2);
    if (0 < (int)uVar33) {
      lVar24 = 0;
      lVar20 = 0;
      uVar29 = 0;
      uVar21 = uVar23 & 0xfffffff8;
      puVar27 = (undefined8 *)(param_2 + 0x10);
      puVar10 = (undefined8 *)(param_4 + 0x10);
      uVar28 = uVar26 & 0xfffffff8;
      do {
        if (uVar3 < 8) {
          iVar34 = 0;
          uVar14 = 0;
LAB_00363620:
          lVar18 = uVar23 - uVar14;
          piVar25 = piVar30 + uVar14;
          piVar17 = (int *)(param_2 + (uVar14 + lVar20) * 4);
          do {
            lVar18 = lVar18 + -1;
            iVar34 = iVar34 + *piVar25 * *piVar17;
            piVar25 = piVar25 + 1;
            piVar17 = piVar17 + 1;
          } while (lVar18 != 0);
        }
        else {
          iVar34 = 0;
          iVar36 = 0;
          iVar37 = 0;
          iVar38 = 0;
          iVar39 = 0;
          iVar41 = 0;
          iVar42 = 0;
          iVar46 = 0;
          uVar14 = uVar21;
          piVar25 = piVar30 + 4;
          puVar13 = puVar27;
          do {
            puVar16 = puVar13 + -2;
            puVar6 = puVar13 + -1;
            puVar9 = puVar13 + 1;
            uVar35 = *puVar13;
            piVar17 = piVar25 + -4;
            piVar2 = piVar25 + -2;
            piVar7 = piVar25 + 2;
            uVar40 = *(undefined8 *)piVar25;
            puVar13 = puVar13 + 4;
            uVar14 = uVar14 - 8;
            piVar25 = piVar25 + 8;
            iVar34 = iVar34 + (int)*(undefined8 *)piVar17 * (int)*puVar16;
            iVar36 = iVar36 + (int)((ulong)*(undefined8 *)piVar17 >> 0x20) *
                              (int)((ulong)*puVar16 >> 0x20);
            iVar37 = iVar37 + (int)*(undefined8 *)piVar2 * (int)*puVar6;
            iVar38 = iVar38 + (int)((ulong)*(undefined8 *)piVar2 >> 0x20) *
                              (int)((ulong)*puVar6 >> 0x20);
            iVar39 = iVar39 + (int)uVar40 * (int)uVar35;
            iVar41 = iVar41 + (int)((ulong)uVar40 >> 0x20) * (int)((ulong)uVar35 >> 0x20);
            iVar42 = iVar42 + (int)*(undefined8 *)piVar7 * (int)*puVar9;
            iVar46 = iVar46 + (int)((ulong)*(undefined8 *)piVar7 >> 0x20) *
                              (int)((ulong)*puVar9 >> 0x20);
          } while (uVar14 != 0);
          iVar34 = iVar39 + iVar34 + iVar41 + iVar36 + iVar42 + iVar37 + iVar46 + iVar38;
          uVar14 = uVar21;
          if (uVar21 != uVar23) goto LAB_00363620;
        }
        if (0 < (int)uVar32) {
          lVar18 = (long)iVar34;
          if (uVar32 < 8) {
LAB_00363684:
            uVar14 = 0;
          }
          else {
            lVar15 = uVar29 * (long)(int)uVar32;
            if (((void *)((long)param_6 + lVar18 * 4) < (void *)(param_4 + (lVar15 + uVar26) * 4))
               && ((ulong)(param_4 + lVar15 * 4) < (long)param_6 + lVar18 * 4 + uVar26 * 4))
            goto LAB_00363684;
            puVar16 = (undefined8 *)((long)param_6 + lVar18 * 4 + 0x10);
            uVar14 = uVar28;
            puVar13 = puVar10;
            do {
              puVar6 = puVar13 + -1;
              uVar35 = puVar13[-2];
              uVar43 = puVar13[1];
              uVar40 = *puVar13;
              puVar13 = puVar13 + 4;
              uVar14 = uVar14 - 8;
              puVar16[-1] = CONCAT44((float)((ulong)*puVar6 >> 0x20) +
                                     (float)((ulong)puVar16[-1] >> 0x20),
                                     (float)*puVar6 + (float)puVar16[-1]);
              puVar16[-2] = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                     (float)((ulong)puVar16[-2] >> 0x20),
                                     (float)uVar35 + (float)puVar16[-2]);
              puVar16[1] = CONCAT44((float)((ulong)uVar43 >> 0x20) +
                                    (float)((ulong)puVar16[1] >> 0x20),
                                    (float)uVar43 + (float)puVar16[1]);
              *puVar16 = CONCAT44((float)((ulong)uVar40 >> 0x20) + (float)((ulong)*puVar16 >> 0x20),
                                  (float)uVar40 + (float)*puVar16);
              puVar16 = puVar16 + 4;
            } while (uVar14 != 0);
            uVar14 = uVar28;
            if (uVar28 == uVar26) goto LAB_003635a4;
          }
          lVar15 = uVar26 - uVar14;
          pfVar11 = (float *)((long)param_6 + (uVar14 + lVar18) * 4);
          pfVar12 = (float *)(param_4 + (uVar14 + lVar24) * 4);
          do {
            lVar15 = lVar15 + -1;
            *pfVar11 = *pfVar12 + *pfVar11;
            pfVar11 = pfVar11 + 1;
            pfVar12 = pfVar12 + 1;
          } while (lVar15 != 0);
        }
LAB_003635a4:
        uVar29 = uVar29 + 1;
        puVar27 = (undefined8 *)((long)puVar27 + __n);
        lVar20 = lVar20 + lVar31;
        puVar10 = (undefined8 *)
                  ((long)puVar10 + (-(uVar26 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2));
        lVar24 = lVar24 + (int)uVar32;
      } while (uVar29 != uVar33);
    }
  }
  if (piVar30 != (int *)0x0) {
    free(piVar30);
  }
  return;
}

