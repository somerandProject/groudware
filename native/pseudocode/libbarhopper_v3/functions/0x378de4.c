// rea decompile_all
// name: FUN_00378de4
// address: 0x378de4
// body: available
// range: 0x378de4-0x3793c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3793ac to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3793b0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3793b4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3793bc to 0x488aa8 FUN_00488aa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00378f48) */

int FUN_00378de4(long param_1,long param_2,long param_3,int *param_4,long param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  undefined8 uVar8;
  uint *puVar9;
  code *pcVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  size_t sVar18;
  long *plVar19;
  long lVar20;
  undefined8 local_80;
  void *local_78;
  long *local_70;
  long *local_68;
  
  uVar16 = **(uint **)(param_5 + 8);
  if ((int)uVar16 < 0) {
    uVar16 = **(int **)(param_3 + 0x10) + uVar16;
  }
  local_78 = (void *)0x0;
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  if (*param_4 != 4) {
    if (*param_4 != 2) {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar7 = "size_splits only support type int32|int64.";
LAB_00379254:
      (*pcVar10)(param_1,pcVar7);
      iVar5 = 1;
      goto joined_r0x003793a0;
    }
    puVar9 = *(uint **)(param_4 + 4);
    uVar2 = *puVar9;
    uVar11 = (ulong)uVar2;
    if ((int)uVar2 < 1) {
      lVar15 = 1;
    }
    else {
      if (uVar2 == 1) {
        uVar13 = 0;
        lVar15 = 1;
LAB_00378ef4:
        puVar9 = puVar9 + uVar13;
        lVar12 = uVar11 - uVar13;
        do {
          puVar9 = puVar9 + 1;
          lVar12 = lVar12 + -1;
          lVar15 = lVar15 * (int)*puVar9;
        } while (lVar12 != 0);
      }
      else {
        uVar13 = uVar11 & 0xfffffffe;
        lVar12 = 1;
        lVar15 = 1;
        uVar14 = uVar13;
        puVar3 = puVar9;
        do {
          uVar14 = uVar14 - 2;
          lVar12 = lVar12 * (int)puVar3[1];
          lVar15 = lVar15 * (int)puVar3[2];
          puVar3 = puVar3 + 2;
        } while (uVar14 != 0);
        lVar15 = lVar15 * lVar12;
        if (uVar13 != uVar11) goto LAB_00378ef4;
      }
      if (lVar15 < 1) goto LAB_003792a8;
    }
    plVar19 = (long *)0x0;
    lVar12 = 0;
    lVar17 = (long)**(int **)(param_4 + 2);
    while( true ) {
      pvVar4 = local_78;
      sVar18 = (long)plVar19 - (long)local_78;
      lVar20 = (long)sVar18 >> 3;
      uVar11 = lVar20 + 1;
      if (uVar11 >> 0x3d != 0) break;
      uVar14 = (long)local_68 - (long)local_78 >> 2;
      if (uVar11 <= uVar14) {
        uVar11 = uVar14;
      }
      if (0xffffffffffffffe < (ulong)((long)local_68 - (long)local_78 >> 3)) {
        uVar11 = 0x1fffffffffffffff;
      }
      if (uVar11 == 0) {
        pvVar6 = (void *)0x0;
        plVar19 = (long *)(lVar20 * 8);
        *plVar19 = lVar17;
      }
      else {
        if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pvVar6 = (void *)FUN_004855e0(uVar11 << 3);
        plVar19 = (long *)((long)pvVar6 + lVar20 * 8);
        *plVar19 = lVar17;
      }
      plVar19 = plVar19 + 1;
      if (0 < (long)sVar18) {
        memcpy(pvVar6,pvVar4,sVar18);
      }
      local_68 = (long *)((long)pvVar6 + uVar11 * 8);
      local_78 = pvVar6;
      local_70 = plVar19;
      if (pvVar4 != (void *)0x0) {
        free(pvVar4);
      }
      while( true ) {
        if (lVar15 + -1 == lVar12) goto LAB_0037915c;
        lVar12 = lVar12 + 1;
        lVar17 = (long)*(int *)(*(long *)(param_4 + 2) + lVar12 * 4);
        if (local_68 <= plVar19) break;
        local_70 = plVar19 + 1;
        *plVar19 = lVar17;
        plVar19 = local_70;
      }
    }
    goto LAB_003793a8;
  }
  puVar9 = *(uint **)(param_4 + 4);
  uVar2 = *puVar9;
  uVar11 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    lVar15 = 1;
  }
  else {
    if (uVar2 == 1) {
      uVar13 = 0;
      lVar15 = 1;
LAB_0037904c:
      puVar9 = puVar9 + uVar13;
      lVar12 = uVar11 - uVar13;
      do {
        puVar9 = puVar9 + 1;
        lVar12 = lVar12 + -1;
        lVar15 = lVar15 * (int)*puVar9;
      } while (lVar12 != 0);
    }
    else {
      uVar13 = uVar11 & 0xfffffffe;
      lVar12 = 1;
      lVar15 = 1;
      uVar14 = uVar13;
      puVar3 = puVar9;
      do {
        uVar14 = uVar14 - 2;
        lVar12 = lVar12 * (int)puVar3[1];
        lVar15 = lVar15 * (int)puVar3[2];
        puVar3 = puVar3 + 2;
      } while (uVar14 != 0);
      lVar15 = lVar15 * lVar12;
      if (uVar13 != uVar11) goto LAB_0037904c;
    }
    if (lVar15 < 1) goto LAB_003792a8;
    if (param_4 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x3793c4);
      (*pcVar10)();
    }
  }
  lVar12 = 0;
  lVar17 = *(long *)(param_4 + 2);
  while( true ) {
    pvVar4 = local_78;
    sVar18 = (long)local_68 - (long)local_78;
    uVar14 = (long)sVar18 >> 3;
    uVar11 = uVar14 + 1;
    if (uVar11 >> 0x3d != 0) break;
    if (uVar11 <= (ulong)((long)sVar18 >> 2)) {
      uVar11 = (long)sVar18 >> 2;
    }
    if (0xffffffffffffffe < uVar14) {
      uVar11 = 0x1fffffffffffffff;
    }
    if (uVar11 == 0) {
      pvVar6 = (void *)0x0;
    }
    else {
      if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar6 = (void *)FUN_004855e0(uVar11 << 3);
    }
    puVar1 = (undefined8 *)((long)pvVar6 + uVar14 * 8);
    plVar19 = puVar1 + 1;
    *puVar1 = *(undefined8 *)(lVar17 + lVar12 * 8);
    if (0 < (long)sVar18) {
      memcpy(pvVar6,pvVar4,sVar18);
    }
    local_68 = (long *)((long)pvVar6 + uVar11 * 8);
    local_78 = pvVar6;
    local_70 = plVar19;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
    while( true ) {
      if (lVar15 + -1 == lVar12) goto LAB_0037915c;
      lVar12 = lVar12 + 1;
      lVar17 = *(long *)(param_4 + 2);
      if (plVar19 == local_68) break;
      local_70 = plVar19 + 1;
      *plVar19 = *(long *)(lVar17 + lVar12 * 8);
      plVar19 = local_70;
    }
  }
LAB_003793a8:
                    /* WARNING: Subroutine does not return */
  FUN_00488a90(&local_78);
LAB_0037915c:
  uVar11 = (long)plVar19 - (long)local_78;
  if (uVar11 == 0) {
LAB_003792a8:
    lVar15 = 0;
    iVar5 = -1;
    if ((int)uVar16 < 0) goto LAB_003792b4;
LAB_003791e8:
    if ((int)uVar16 < **(int **)(param_3 + 0x10)) {
      lVar12 = (long)(*(int **)(param_3 + 0x10))[(ulong)uVar16 + 1];
      if (iVar5 == -1) {
        if (lVar15 != lVar12) {
          pcVar10 = *(code **)(param_1 + 0x28);
          pcVar7 = "The size_splits must sum to the dimension of value along axis.";
          goto LAB_00379300;
        }
      }
      else if (lVar12 < lVar15) {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar7 = "The sum of size_splits must be less than the dimension of value.";
LAB_00379300:
        (*pcVar10)(param_1,pcVar7);
      }
      else {
        *(long *)((long)local_78 + (long)iVar5 * 8) = lVar12 - lVar15;
      }
      uVar11 = 0;
      do {
        iVar5 = 0;
        if (*(int **)(param_2 + 8) != (int *)0x0) {
          iVar5 = **(int **)(param_2 + 8);
        }
        if ((long)iVar5 <= (long)uVar11) {
          iVar5 = 0;
          break;
        }
        lVar15 = FUN_004432c0(*(undefined8 *)(param_3 + 0x10));
        if ((ulong)((long)local_70 - (long)local_78 >> 3) <= uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_00488aa8(&local_78);
        }
        *(int *)(lVar15 + (ulong)uVar16 * 4 + 4) = (int)*(undefined8 *)((long)local_78 + uVar11 * 8)
        ;
        iVar5 = FUN_003d9270(param_1,param_2,uVar11 & 0xffffffff,&local_80);
        if (iVar5 != 0) break;
        iVar5 = (**(code **)(param_1 + 0x20))(param_1,local_80,lVar15);
        uVar11 = uVar11 + 1;
      } while (iVar5 == 0);
      goto joined_r0x003793a0;
    }
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar7 = "axis_value < NumDimensions(input)";
    uVar8 = 0x65;
  }
  else {
    uVar14 = uVar11;
    if ((long)uVar11 < 0) {
      uVar14 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar14) {
      uVar14 = 1;
    }
    uVar13 = (long)local_78 - (long)plVar19;
    if ((long)local_78 - (long)plVar19 <= (long)uVar11) {
      uVar13 = uVar11;
    }
    uVar14 = uVar14 * (uVar13 >> 3);
    uVar11 = 0;
    lVar15 = 0;
    if (uVar14 < 2) {
      uVar14 = 1;
    }
    iVar5 = -1;
    do {
      while (lVar12 = *(long *)((long)local_78 + uVar11 * 8), lVar12 == -1) {
        if (iVar5 != -1) {
          pcVar10 = *(code **)(param_1 + 0x28);
          pcVar7 = "The size_splits contains more than one -1.";
          goto LAB_00379254;
        }
        iVar5 = (int)uVar11;
        uVar11 = uVar11 + 1;
        if (uVar14 == uVar11) goto LAB_003791e4;
      }
      lVar15 = lVar12 + lVar15;
      uVar11 = uVar11 + 1;
    } while (uVar14 != uVar11);
LAB_003791e4:
    if (-1 < (int)uVar16) goto LAB_003791e8;
LAB_003792b4:
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar7 = "axis_value >= 0";
    uVar8 = 100;
  }
  (*pcVar10)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/split_v.cc",uVar8
             ,pcVar7);
  iVar5 = 1;
joined_r0x003793a0:
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return iVar5;
}

