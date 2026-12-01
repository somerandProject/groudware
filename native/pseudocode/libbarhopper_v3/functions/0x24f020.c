// rea decompile_all
// name: FUN_0024f020
// address: 0x24f020
// body: available
// range: 0x24f020-0x24f2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24f2a0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24f2a4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24f2a8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024f020(long param_1,undefined8 *param_2,long *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  void *__dest;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  void *pvVar11;
  long lVar12;
  size_t __n;
  int *piVar13;
  int *piVar14;
  ulong uVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  
  piVar13 = (int *)*param_2;
  if (param_3 != (long *)0x0) {
    pvVar11 = (void *)*param_3;
    param_3[1] = (long)pvVar11;
    iVar3 = *piVar13;
    if ((ulong)(param_3[2] - (long)pvVar11 >> 2) < (ulong)(long)iVar3) {
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar12 = (long)iVar3 * 4;
      lVar5 = FUN_004855e0(lVar12);
      *param_3 = lVar5;
      param_3[1] = lVar5;
      param_3[2] = lVar5 + lVar12;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
    }
    if (*piVar13 != 0) {
      lVar5 = (long)*piVar13 << 2;
      piVar14 = piVar13;
      do {
        piVar14 = piVar14 + 1;
        piVar1 = (int *)param_3[1];
        iVar3 = *piVar14;
        if (piVar1 == (int *)param_3[2]) {
          pvVar11 = (void *)*param_3;
          __n = (long)piVar1 - (long)pvVar11;
          uVar15 = (long)__n >> 2;
          uVar7 = uVar15 + 1;
          if (uVar7 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(param_3);
          }
          if (uVar7 <= (ulong)((long)__n >> 1)) {
            uVar7 = (long)__n >> 1;
          }
          if (0x1ffffffffffffffe < uVar15) {
            uVar7 = 0x3fffffffffffffff;
          }
          if (uVar7 == 0) {
            __dest = (void *)0x0;
            piVar1 = (int *)(uVar15 * 4);
            *piVar1 = iVar3;
          }
          else {
            if (uVar7 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            __dest = (void *)FUN_004855e0(uVar7 << 2);
            piVar1 = (int *)((long)__dest + uVar15 * 4);
            *piVar1 = iVar3;
          }
          if (0 < (long)__n) {
            memcpy(__dest,pvVar11,__n);
          }
          *param_3 = (long)__dest;
          param_3[1] = (long)(piVar1 + 1);
          param_3[2] = (long)((long)__dest + uVar7 * 4);
          if (pvVar11 != (void *)0x0) {
            free(pvVar11);
          }
        }
        else {
          *piVar1 = iVar3;
          param_3[1] = (long)(piVar1 + 1);
        }
        lVar5 = lVar5 + -4;
      } while (lVar5 != 0);
    }
  }
  iVar3 = *piVar13;
  if (iVar3 < 1) {
    bVar6 = false;
LAB_0024f270:
    if ((param_3 != (long *)0x0) && (!bVar6)) {
      param_3[1] = *param_3;
    }
    return;
  }
  lVar5 = 0;
  bVar6 = false;
LAB_0024f194:
  iVar2 = piVar13[lVar5 + 1];
  uVar7 = (ulong)iVar2;
  uVar15 = *(ulong *)(param_1 + 0xa8);
  if (uVar15 != 0) {
    uVar17 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar15 
                                                  >> 8)),POPCOUNT((char)uVar15))))))));
    uVar16 = NEON_uaddlv(uVar17,1);
    uVar10 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
    if (uVar10 < 2) {
      uVar8 = uVar15 - 1 & uVar7;
    }
    else {
      uVar8 = uVar7;
      if (uVar15 <= uVar7) {
        uVar8 = 0;
        if (uVar15 != 0) {
          uVar8 = uVar7 / uVar15;
        }
        uVar8 = uVar7 - uVar8 * uVar15;
      }
    }
    plVar9 = *(long **)(*(long *)(param_1 + 0xa0) + uVar8 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar10 < 2) {
        do {
          if (plVar9[1] == uVar7) {
            if ((int)plVar9[2] == iVar2) goto LAB_0024f17c;
          }
          else if ((plVar9[1] & uVar15 - 1) != uVar8) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar9[1];
          if (uVar10 == uVar7) {
            if ((int)plVar9[2] == iVar2) goto LAB_0024f17c;
          }
          else {
            if (uVar15 <= uVar10) {
              uVar4 = 0;
              if (uVar15 != 0) {
                uVar4 = uVar10 / uVar15;
              }
              uVar10 = uVar10 - uVar4 * uVar15;
            }
            if (uVar10 != uVar8) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  goto LAB_0024f188;
LAB_0024f17c:
  piVar13[lVar5 + 1] = *(int *)((long)plVar9 + 0x14);
  bVar6 = true;
LAB_0024f188:
  lVar5 = lVar5 + 1;
  if (iVar3 <= lVar5) goto LAB_0024f270;
  goto LAB_0024f194;
}

