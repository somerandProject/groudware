// rea decompile_all
// name: FUN_003b0370
// address: 0x3b0370
// body: available
// range: 0x3b0370-0x3b0887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b0880 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b0884 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003b0370(double param_1,double param_2,double param_3,undefined1 *param_4,int param_5,
            int param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *__src;
  void *__dest;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  size_t __n;
  long lVar13;
  int *piVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  void *local_a8;
  int *local_a0;
  int *local_98;
  
  *(int *)(param_4 + 4) = param_6;
  *(double *)(param_4 + 8) = param_1;
  *(int *)(param_4 + 0x10) = param_5;
  if (param_6 < 1) {
    return 0;
  }
  if (param_3 <= param_2) {
    return 0;
  }
  if (param_5 < 2) {
    return 0;
  }
  if (param_1 <= 0.0) {
    return 0;
  }
  if (param_2 < 0.0) {
    return 0;
  }
  plVar9 = (long *)(param_4 + 0x18);
  iVar10 = param_6 + 1;
  uVar5 = (ulong)iVar10;
  uVar6 = *(long *)(param_4 + 0x20) - *plVar9 >> 3;
  if (uVar6 < uVar5) {
    FUN_002ec8e8(plVar9,uVar5 - uVar6);
    param_6 = *(int *)(param_4 + 4);
    iVar10 = param_6 + 1;
  }
  else if (uVar6 != uVar5) {
    *(ulong *)(param_4 + 0x20) = *plVar9 + uVar5 * 8;
  }
  dVar16 = log1p(param_2 / 700.0);
  dVar16 = dVar16 * 1127.0;
  dVar17 = log1p(param_3 / 700.0);
  if (-1 < param_6) {
    lVar11 = 0;
    do {
      *(double *)(*(long *)(param_4 + 0x18) + lVar11 * 8) =
           dVar16 + ((dVar17 * 1127.0 - dVar16) / (double)iVar10) * (double)(int)(lVar11 + 1);
      bVar1 = lVar11 < *(int *)(param_4 + 4);
      lVar11 = lVar11 + 1;
    } while (bVar1);
  }
  plVar8 = (long *)(param_4 + 0x48);
  uVar4 = *(uint *)(param_4 + 0x10);
  uVar5 = (ulong)uVar4;
  dVar17 = (*(double *)(param_4 + 8) * 0.5) / (double)(int)(uVar4 - 1);
  uVar6 = (ulong)(int)uVar4;
  uVar7 = *(long *)(param_4 + 0x50) - *plVar8 >> 2;
  *(int *)(param_4 + 0x60) = (int)(param_2 / dVar17 + 1.5);
  *(int *)(param_4 + 100) = (int)(param_3 / dVar17);
  if (uVar7 < uVar6) {
    FUN_001bf994(plVar8,uVar6 - uVar7);
    uVar5 = (ulong)*(uint *)(param_4 + 0x10);
  }
  else if (uVar7 != uVar6) {
    *(ulong *)(param_4 + 0x50) = *plVar8 + uVar6 * 4;
  }
  if (0 < (int)uVar5) {
    lVar11 = 0;
    lVar13 = 0;
    do {
      dVar18 = log1p((dVar17 * (double)(int)lVar11) / 700.0);
      if ((lVar11 < *(int *)(param_4 + 0x60)) || (*(int *)(param_4 + 100) < lVar11)) {
        iVar10 = -2;
      }
      else {
        if ((int)lVar13 < *(int *)(param_4 + 4)) {
          lVar13 = (long)(int)lVar13;
          do {
            if (dVar18 * 1127.0 <= *(double *)(*plVar9 + lVar13 * 8)) break;
            lVar13 = lVar13 + 1;
          } while (lVar13 < *(int *)(param_4 + 4));
        }
        iVar10 = (int)lVar13 + -1;
      }
      *(int *)(*(long *)(param_4 + 0x48) + lVar11 * 4) = iVar10;
      uVar5 = (ulong)*(int *)(param_4 + 0x10);
      lVar11 = lVar11 + 1;
    } while (lVar11 < (long)uVar5);
  }
  plVar12 = (long *)(param_4 + 0x30);
  uVar6 = (ulong)(int)uVar5;
  uVar7 = *(long *)(param_4 + 0x38) - *plVar12 >> 3;
  if (uVar7 < uVar6) {
    FUN_002ec8e8(plVar12,uVar6 - uVar7);
    uVar5 = (ulong)*(uint *)(param_4 + 0x10);
  }
  else if (uVar7 != uVar6) {
    *(ulong *)(param_4 + 0x38) = *plVar12 + uVar6 * 8;
  }
  if (0 < (int)uVar5) {
    lVar11 = 0;
    do {
      dVar18 = 0.0;
      if ((*(int *)(param_4 + 0x60) <= lVar11) && (lVar11 <= *(int *)(param_4 + 100))) {
        uVar4 = *(uint *)(*(long *)(param_4 + 0x48) + lVar11 * 4);
        if ((int)uVar4 < 0) {
          dVar19 = *(double *)*plVar9;
          dVar18 = log1p((dVar17 * (double)(int)lVar11) / 700.0);
          dVar18 = dVar19 + dVar18 * -1127.0;
          dVar19 = dVar19 - dVar16;
        }
        else {
          lVar13 = *plVar9;
          dVar19 = *(double *)(lVar13 + (long)(int)(uVar4 + 1) * 8);
          dVar18 = log1p((dVar17 * (double)(int)lVar11) / 700.0);
          dVar18 = dVar19 + dVar18 * -1127.0;
          dVar19 = dVar19 - *(double *)(lVar13 + (ulong)uVar4 * 8);
        }
        dVar18 = dVar18 / dVar19;
      }
      *(double *)(*(long *)(param_4 + 0x30) + lVar11 * 8) = dVar18;
      uVar5 = (ulong)*(int *)(param_4 + 0x10);
      lVar11 = lVar11 + 1;
    } while (lVar11 < (long)uVar5);
  }
  local_a8 = (void *)0x0;
  local_a0 = (int *)0x0;
  local_98 = (int *)0x0;
  if (*(int *)(param_4 + 4) < 1) {
    *param_4 = 1;
    return 1;
  }
  iVar10 = 0;
  uVar4 = (uint)uVar5;
  piVar3 = (int *)0x0;
  __src = local_a8;
  do {
    local_a8 = __src;
    if ((int)uVar4 < 1) {
LAB_003b0760:
      if (piVar3 == local_98) {
        __n = (long)piVar3 - (long)__src;
        uVar6 = (long)__n >> 2;
        uVar5 = uVar6 + 1;
        if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(&local_a8);
        }
        if (uVar5 <= (ulong)((long)__n >> 1)) {
          uVar5 = (long)__n >> 1;
        }
        if (0x1ffffffffffffffe < uVar6) {
          uVar5 = 0x3fffffffffffffff;
        }
        if (uVar5 == 0) {
          __dest = (void *)0x0;
          piVar14 = (int *)(uVar6 * 4);
          *piVar14 = iVar10;
        }
        else {
          if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          __dest = (void *)FUN_004855e0(uVar5 << 2);
          piVar14 = (int *)((long)__dest + uVar6 * 4);
          *piVar14 = iVar10;
        }
        piVar14 = piVar14 + 1;
        if (0 < (long)__n) {
          memcpy(__dest,__src,__n);
        }
        local_98 = (int *)((long)__dest + uVar5 * 4);
        local_a8 = __dest;
        local_a0 = piVar14;
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      else {
        piVar14 = piVar3 + 1;
        *piVar3 = iVar10;
        local_a0 = piVar14;
      }
    }
    else {
      uVar6 = 0;
      fVar15 = 0.0;
      do {
        iVar2 = *(int *)(*plVar8 + uVar6 * 4);
        if (iVar2 == iVar10 + -1) {
          dVar16 = 1.0 - *(double *)(*plVar12 + uVar6 * 8);
LAB_003b0720:
          fVar15 = (float)(dVar16 + (double)fVar15);
        }
        else if (iVar2 == iVar10) {
          dVar16 = *(double *)(*plVar12 + uVar6 * 8);
          goto LAB_003b0720;
        }
        uVar6 = uVar6 + 1;
      } while ((uVar5 & 0xffffffff) != uVar6);
      piVar14 = piVar3;
      if (fVar15 < 0.5) goto LAB_003b0760;
    }
    iVar10 = iVar10 + 1;
    if (*(int *)(param_4 + 4) <= iVar10) {
      *param_4 = 1;
      if (local_a8 == (void *)0x0) {
        return 1;
      }
      free(local_a8);
      return 1;
    }
    uVar4 = *(uint *)(param_4 + 0x10);
    uVar5 = (ulong)uVar4;
    piVar3 = piVar14;
    __src = local_a8;
  } while( true );
}

