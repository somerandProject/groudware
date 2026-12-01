// rea decompile_all
// name: FUN_00364654
// address: 0x364654
// body: available
// range: 0x364654-0x364d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x364d18 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364654(int *param_1,long param_2,int *param_3,long param_4,uint *param_5,void *param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  uint *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  int *piVar18;
  long lVar19;
  uint *puVar20;
  long lVar21;
  ulong uVar22;
  uint *puVar23;
  ulong uVar24;
  long lVar25;
  int *piVar26;
  ulong uVar27;
  undefined8 *puVar28;
  ulong uVar29;
  size_t __n;
  ulong uVar30;
  int *piVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar41;
  long lVar40;
  int iVar42;
  int iVar44;
  int iVar45;
  int iVar46;
  long lVar43;
  undefined8 uVar47;
  undefined8 uVar48;
  int *local_78;
  int *local_70;
  int *local_68;
  
  iVar35 = *param_1;
  piVar26 = *(int **)(param_1 + 2);
  uVar34 = iVar35 - 1;
  piVar31 = piVar26;
  if (iVar35 < 6) {
    piVar31 = param_1 + 2;
  }
  uVar3 = *(uint *)((long)piVar31 +
                   (-(ulong)(uVar34 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar34 << 2));
  lVar32 = (long)(int)uVar3;
  iVar36 = *param_3;
  lVar21 = (long)(int)uVar34;
  if (iVar35 < 2) {
    uVar34 = 1;
  }
  else {
    uVar24 = (ulong)uVar34;
    if (iVar35 < 6) {
      if (uVar34 < 8) {
        uVar27 = 0;
        uVar34 = 1;
      }
      else {
        uVar27 = uVar24 & 0xfffffff8;
        piVar31 = param_1 + 6;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar41 = 1;
        iVar42 = 1;
        iVar46 = 1;
        iVar45 = 1;
        iVar44 = 1;
        uVar30 = uVar27;
        do {
          piVar26 = piVar31 + -4;
          piVar18 = piVar31 + -2;
          piVar2 = piVar31 + 2;
          uVar47 = *(undefined8 *)piVar31;
          uVar30 = uVar30 - 8;
          piVar31 = piVar31 + 8;
          iVar37 = (int)*(undefined8 *)piVar26 * iVar37;
          iVar38 = (int)((ulong)*(undefined8 *)piVar26 >> 0x20) * iVar38;
          iVar39 = (int)*(undefined8 *)piVar18 * iVar39;
          iVar41 = (int)((ulong)*(undefined8 *)piVar18 >> 0x20) * iVar41;
          iVar42 = (int)uVar47 * iVar42;
          iVar46 = (int)((ulong)uVar47 >> 0x20) * iVar46;
          iVar45 = (int)*(undefined8 *)piVar2 * iVar45;
          iVar44 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar44;
        } while (uVar30 != 0);
        uVar34 = iVar42 * iVar37 * iVar45 * iVar39 * iVar46 * iVar38 * iVar44 * iVar41;
        if (uVar27 == uVar24) goto LAB_003647b8;
      }
      lVar25 = uVar24 - uVar27;
      piVar31 = param_1 + uVar27 + 2;
      do {
        lVar25 = lVar25 + -1;
        uVar34 = *piVar31 * uVar34;
        piVar31 = piVar31 + 1;
      } while (lVar25 != 0);
    }
    else {
      if (uVar34 < 8) {
        uVar27 = 0;
        uVar34 = 1;
      }
      else {
        uVar27 = uVar24 & 0xfffffff8;
        piVar31 = piVar26 + 4;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar41 = 1;
        iVar42 = 1;
        iVar46 = 1;
        iVar45 = 1;
        iVar44 = 1;
        uVar30 = uVar27;
        do {
          piVar18 = piVar31 + -4;
          piVar2 = piVar31 + -2;
          piVar8 = piVar31 + 2;
          uVar47 = *(undefined8 *)piVar31;
          uVar30 = uVar30 - 8;
          piVar31 = piVar31 + 8;
          iVar37 = (int)*(undefined8 *)piVar18 * iVar37;
          iVar38 = (int)((ulong)*(undefined8 *)piVar18 >> 0x20) * iVar38;
          iVar39 = (int)*(undefined8 *)piVar2 * iVar39;
          iVar41 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar41;
          iVar42 = (int)uVar47 * iVar42;
          iVar46 = (int)((ulong)uVar47 >> 0x20) * iVar46;
          iVar45 = (int)*(undefined8 *)piVar8 * iVar45;
          iVar44 = (int)((ulong)*(undefined8 *)piVar8 >> 0x20) * iVar44;
        } while (uVar30 != 0);
        uVar34 = iVar42 * iVar37 * iVar45 * iVar39 * iVar46 * iVar38 * iVar44 * iVar41;
        if (uVar27 == uVar24) goto LAB_003647b8;
      }
      lVar25 = uVar24 - uVar27;
      piVar31 = piVar26 + uVar27;
      do {
        lVar25 = lVar25 + -1;
        uVar34 = *piVar31 * uVar34;
        piVar31 = piVar31 + 1;
      } while (lVar25 != 0);
    }
  }
LAB_003647b8:
  uVar4 = iVar36 - iVar35;
  uVar24 = (ulong)uVar3;
  if (iVar36 < iVar35) {
    uVar27 = 1;
  }
  else {
    uVar30 = (ulong)uVar4 + 1;
    if (iVar36 < 6) {
      if (uVar4 < 7) {
        uVar27 = 1;
        lVar25 = lVar21;
      }
      else {
        uVar29 = uVar30 & 0x1fffffff8;
        iVar35 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        lVar25 = uVar29 + lVar21;
        piVar31 = param_3 + lVar21 + 6;
        iVar41 = 1;
        iVar42 = 1;
        iVar46 = 1;
        iVar45 = 1;
        uVar27 = uVar29;
        do {
          piVar26 = piVar31 + -4;
          piVar18 = piVar31 + -2;
          piVar2 = piVar31 + 2;
          uVar47 = *(undefined8 *)piVar31;
          uVar27 = uVar27 - 8;
          piVar31 = piVar31 + 8;
          iVar35 = (int)*(undefined8 *)piVar26 * iVar35;
          iVar37 = (int)((ulong)*(undefined8 *)piVar26 >> 0x20) * iVar37;
          iVar38 = (int)*(undefined8 *)piVar18 * iVar38;
          iVar39 = (int)((ulong)*(undefined8 *)piVar18 >> 0x20) * iVar39;
          iVar41 = (int)uVar47 * iVar41;
          iVar42 = (int)((ulong)uVar47 >> 0x20) * iVar42;
          iVar46 = (int)*(undefined8 *)piVar2 * iVar46;
          iVar45 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar45;
        } while (uVar27 != 0);
        uVar27 = (ulong)(uint)(iVar41 * iVar35 * iVar46 * iVar38 * iVar42 * iVar37 * iVar45 * iVar39
                              );
        if (uVar30 == uVar29) goto LAB_003648d4;
      }
      iVar36 = iVar36 - (int)lVar25;
      piVar31 = param_3 + lVar25 + 2;
      do {
        iVar36 = iVar36 + -1;
        uVar27 = (ulong)(uint)(*piVar31 * (int)uVar27);
        piVar31 = piVar31 + 1;
      } while (iVar36 != 0);
    }
    else {
      if (uVar4 < 7) {
        uVar27 = 1;
      }
      else {
        uVar29 = uVar30 & 0x1fffffff8;
        lVar25 = lVar21 * 4;
        iVar35 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        lVar21 = uVar29 + lVar21;
        puVar28 = (undefined8 *)(*(long *)(param_3 + 2) + lVar25 + 0x10);
        iVar41 = 1;
        iVar42 = 1;
        iVar46 = 1;
        iVar45 = 1;
        uVar27 = uVar29;
        do {
          puVar17 = puVar28 + -2;
          puVar6 = puVar28 + -1;
          puVar9 = puVar28 + 1;
          uVar47 = *puVar28;
          uVar27 = uVar27 - 8;
          puVar28 = puVar28 + 4;
          iVar35 = (int)*puVar17 * iVar35;
          iVar37 = (int)((ulong)*puVar17 >> 0x20) * iVar37;
          iVar38 = (int)*puVar6 * iVar38;
          iVar39 = (int)((ulong)*puVar6 >> 0x20) * iVar39;
          iVar41 = (int)uVar47 * iVar41;
          iVar42 = (int)((ulong)uVar47 >> 0x20) * iVar42;
          iVar46 = (int)*puVar9 * iVar46;
          iVar45 = (int)((ulong)*puVar9 >> 0x20) * iVar45;
        } while (uVar27 != 0);
        uVar27 = (ulong)(uint)(iVar41 * iVar35 * iVar46 * iVar38 * iVar42 * iVar37 * iVar45 * iVar39
                              );
        if (uVar30 == uVar29) goto LAB_003648d4;
      }
      iVar36 = iVar36 - (int)lVar21;
      piVar31 = (int *)(*(long *)(param_3 + 2) + lVar21 * 4);
      do {
        iVar36 = iVar36 + -1;
        uVar27 = (ulong)(uint)(*piVar31 * (int)uVar27);
        piVar31 = piVar31 + 1;
      } while (iVar36 != 0);
    }
  }
LAB_003648d4:
  uVar4 = *param_5;
  uVar30 = (ulong)uVar4;
  uVar33 = (uint)uVar27;
  if ((int)uVar4 < 6) {
    if ((int)uVar4 < 1) {
      uVar29 = 1;
      goto joined_r0x00364be4;
    }
    puVar20 = param_5 + 2;
  }
  else {
    puVar20 = *(uint **)(param_5 + 2);
  }
  if (uVar4 < 8) {
    uVar22 = 0;
    uVar29 = 1;
  }
  else {
    uVar22 = uVar30 & 0xfffffff8;
    puVar23 = puVar20 + 4;
    iVar35 = 1;
    iVar36 = 1;
    iVar37 = 1;
    iVar38 = 1;
    iVar39 = 1;
    iVar41 = 1;
    iVar42 = 1;
    iVar46 = 1;
    uVar29 = uVar22;
    do {
      puVar1 = puVar23 + -4;
      puVar7 = puVar23 + -2;
      puVar10 = puVar23 + 2;
      uVar47 = *(undefined8 *)puVar23;
      uVar29 = uVar29 - 8;
      puVar23 = puVar23 + 8;
      iVar35 = (int)*(undefined8 *)puVar1 * iVar35;
      iVar36 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar36;
      iVar37 = (int)*(undefined8 *)puVar7 * iVar37;
      iVar38 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar38;
      iVar39 = (int)uVar47 * iVar39;
      iVar41 = (int)((ulong)uVar47 >> 0x20) * iVar41;
      iVar42 = (int)*(undefined8 *)puVar10 * iVar42;
      iVar46 = (int)((ulong)*(undefined8 *)puVar10 >> 0x20) * iVar46;
    } while (uVar29 != 0);
    uVar29 = (ulong)(uint)(iVar39 * iVar35 * iVar42 * iVar37 * iVar41 * iVar36 * iVar46 * iVar38);
    if (uVar22 == uVar30) goto joined_r0x00364be4;
  }
  lVar21 = uVar30 - uVar22;
  puVar20 = puVar20 + uVar22;
  do {
    lVar21 = lVar21 + -1;
    uVar29 = (ulong)(*puVar20 * (int)uVar29);
    puVar20 = puVar20 + 1;
  } while (lVar21 != 0);
joined_r0x00364be4:
  if (uVar3 == 0) {
    local_68 = (int *)0x0;
    local_70 = (int *)0x0;
    local_78 = (int *)0x0;
    memset(param_6,0,-(uVar29 >> 0x1f) & 0xfffffff800000000 | uVar29 << 3);
    if ((int)uVar34 < 1) {
      return;
    }
    if ((int)uVar33 < 1) {
      return;
    }
    lVar21 = 0;
    uVar24 = 0;
    plVar12 = (long *)(param_4 + 0x10);
    uVar30 = uVar27 & 0xfffffffc;
    do {
      if ((uVar33 < 4) ||
         ((lVar32 = uVar24 * (long)(int)uVar33, param_6 < (void *)(param_4 + (lVar32 + uVar27) * 8)
          && ((void *)(param_4 + lVar32 * 8) < (void *)((long)param_6 + uVar27 * 8))))) {
        uVar29 = 0;
LAB_00364c78:
        lVar32 = uVar27 - uVar29;
        plVar13 = (long *)((long)param_6 + uVar29 * 8);
        plVar14 = (long *)(param_4 + (uVar29 + lVar21) * 8);
        do {
          lVar32 = lVar32 + -1;
          *plVar13 = *plVar13 + *plVar14;
          plVar13 = plVar13 + 1;
          plVar14 = plVar14 + 1;
        } while (lVar32 != 0);
      }
      else {
        uVar29 = uVar30;
        plVar14 = (long *)((long)param_6 + 0x10);
        plVar13 = plVar12;
        do {
          plVar5 = plVar13 + -1;
          lVar32 = plVar13[-2];
          lVar19 = plVar13[1];
          lVar25 = *plVar13;
          plVar13 = plVar13 + 4;
          uVar29 = uVar29 - 4;
          plVar14[-1] = plVar14[-1] + *plVar5;
          plVar14[-2] = plVar14[-2] + lVar32;
          plVar14[1] = plVar14[1] + lVar19;
          *plVar14 = *plVar14 + lVar25;
          plVar14 = plVar14 + 4;
        } while (uVar29 != 0);
        uVar29 = uVar30;
        if (uVar30 != uVar27) goto LAB_00364c78;
      }
      uVar24 = uVar24 + 1;
      plVar12 = (long *)((long)plVar12 + (-(uVar27 >> 0x1f) & 0xfffffff800000000 | uVar27 << 3));
      lVar21 = lVar21 + (int)uVar33;
    } while (uVar24 != uVar34);
    piVar31 = (int *)0x0;
  }
  else {
    local_68 = (int *)0x0;
    local_70 = (int *)0x0;
    local_78 = (int *)0x0;
    if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_78);
    }
    __n = lVar32 * 4;
    piVar26 = (int *)FUN_004855e0(__n);
    local_78 = piVar26;
    local_68 = piVar26 + lVar32;
    memset(piVar26,0,__n);
    piVar31 = local_78;
    puVar20 = *(uint **)(param_5 + 2);
    if ((int)uVar4 < 6) {
      puVar20 = param_5 + 2;
    }
    iVar35 = 0;
    if (*puVar20 != 0) {
      iVar35 = (int)uVar29 / (int)*puVar20;
    }
    *piVar26 = iVar35;
    if (uVar3 != 1) {
      lVar21 = 0;
      lVar25 = uVar24 - 1;
      do {
        piVar18 = (int *)((long)local_78 + lVar21);
        piVar2 = (int *)(*(long *)(param_5 + 2) + lVar21 + 4);
        if ((int)*param_5 < 6) {
          piVar2 = (int *)((long)param_5 + lVar21 + 0xc);
        }
        lVar25 = lVar25 + -1;
        lVar21 = lVar21 + 4;
        iVar35 = 0;
        if (*piVar2 != 0) {
          iVar35 = *piVar18 / *piVar2;
        }
        piVar18[1] = iVar35;
      } while (lVar25 != 0);
    }
    local_70 = piVar26 + lVar32;
    memset(param_6,0,-(uVar29 >> 0x1f) & 0xfffffff800000000 | uVar29 << 3);
    if (0 < (int)uVar34) {
      lVar25 = 0;
      lVar21 = 0;
      uVar30 = 0;
      uVar22 = uVar24 & 0xfffffff8;
      puVar28 = (undefined8 *)(param_2 + 0x10);
      plVar12 = (long *)(param_4 + 0x10);
      uVar29 = uVar27 & 0xfffffffc;
      do {
        if (uVar3 < 8) {
          iVar35 = 0;
          uVar15 = 0;
LAB_00364b00:
          lVar19 = uVar24 - uVar15;
          piVar26 = piVar31 + uVar15;
          piVar18 = (int *)(param_2 + (uVar15 + lVar21) * 4);
          do {
            lVar19 = lVar19 + -1;
            iVar35 = iVar35 + *piVar26 * *piVar18;
            piVar26 = piVar26 + 1;
            piVar18 = piVar18 + 1;
          } while (lVar19 != 0);
        }
        else {
          iVar35 = 0;
          iVar36 = 0;
          iVar37 = 0;
          iVar38 = 0;
          iVar39 = 0;
          iVar41 = 0;
          iVar42 = 0;
          iVar46 = 0;
          uVar15 = uVar22;
          piVar26 = piVar31 + 4;
          puVar17 = puVar28;
          do {
            puVar6 = puVar17 + -2;
            puVar9 = puVar17 + -1;
            puVar11 = puVar17 + 1;
            uVar47 = *puVar17;
            piVar18 = piVar26 + -4;
            piVar2 = piVar26 + -2;
            piVar8 = piVar26 + 2;
            uVar48 = *(undefined8 *)piVar26;
            puVar17 = puVar17 + 4;
            uVar15 = uVar15 - 8;
            piVar26 = piVar26 + 8;
            iVar35 = iVar35 + (int)*(undefined8 *)piVar18 * (int)*puVar6;
            iVar36 = iVar36 + (int)((ulong)*(undefined8 *)piVar18 >> 0x20) *
                              (int)((ulong)*puVar6 >> 0x20);
            iVar37 = iVar37 + (int)*(undefined8 *)piVar2 * (int)*puVar9;
            iVar38 = iVar38 + (int)((ulong)*(undefined8 *)piVar2 >> 0x20) *
                              (int)((ulong)*puVar9 >> 0x20);
            iVar39 = iVar39 + (int)uVar48 * (int)uVar47;
            iVar41 = iVar41 + (int)((ulong)uVar48 >> 0x20) * (int)((ulong)uVar47 >> 0x20);
            iVar42 = iVar42 + (int)*(undefined8 *)piVar8 * (int)*puVar11;
            iVar46 = iVar46 + (int)((ulong)*(undefined8 *)piVar8 >> 0x20) *
                              (int)((ulong)*puVar11 >> 0x20);
          } while (uVar15 != 0);
          iVar35 = iVar39 + iVar35 + iVar41 + iVar36 + iVar42 + iVar37 + iVar46 + iVar38;
          uVar15 = uVar22;
          if (uVar22 != uVar24) goto LAB_00364b00;
        }
        if (0 < (int)uVar33) {
          lVar19 = (long)iVar35;
          if (uVar33 < 4) {
LAB_00364b64:
            uVar15 = 0;
          }
          else {
            lVar16 = uVar30 * (long)(int)uVar33;
            if (((void *)((long)param_6 + lVar19 * 8) < (void *)(param_4 + (lVar16 + uVar27) * 8))
               && ((ulong)(param_4 + lVar16 * 8) < (long)param_6 + lVar19 * 8 + uVar27 * 8))
            goto LAB_00364b64;
            plVar14 = (long *)((long)param_6 + lVar19 * 8 + 0x10);
            uVar15 = uVar29;
            plVar13 = plVar12;
            do {
              plVar5 = plVar13 + -1;
              lVar16 = plVar13[-2];
              lVar43 = plVar13[1];
              lVar40 = *plVar13;
              plVar13 = plVar13 + 4;
              uVar15 = uVar15 - 4;
              plVar14[-1] = plVar14[-1] + *plVar5;
              plVar14[-2] = plVar14[-2] + lVar16;
              plVar14[1] = plVar14[1] + lVar43;
              *plVar14 = *plVar14 + lVar40;
              plVar14 = plVar14 + 4;
            } while (uVar15 != 0);
            uVar15 = uVar29;
            if (uVar29 == uVar27) goto LAB_00364a84;
          }
          lVar16 = uVar27 - uVar15;
          plVar13 = (long *)((long)param_6 + (uVar15 + lVar19) * 8);
          plVar14 = (long *)(param_4 + (uVar15 + lVar25) * 8);
          do {
            lVar16 = lVar16 + -1;
            *plVar13 = *plVar13 + *plVar14;
            plVar13 = plVar13 + 1;
            plVar14 = plVar14 + 1;
          } while (lVar16 != 0);
        }
LAB_00364a84:
        uVar30 = uVar30 + 1;
        puVar28 = (undefined8 *)((long)puVar28 + __n);
        lVar21 = lVar21 + lVar32;
        plVar12 = (long *)((long)plVar12 + (-(uVar27 >> 0x1f) & 0xfffffff800000000 | uVar27 << 3));
        lVar25 = lVar25 + (int)uVar33;
      } while (uVar30 != uVar34);
    }
  }
  if (piVar31 != (int *)0x0) {
    free(piVar31);
  }
  return;
}

