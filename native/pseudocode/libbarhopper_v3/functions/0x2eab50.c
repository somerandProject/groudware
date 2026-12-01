// rea decompile_all
// name: FUN_002eab50
// address: 0x2eab50
// body: available
// range: 0x2eab50-0x2ead53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2ead40 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ead48 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ead4c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ead50 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eab50(float param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  float *pfVar2;
  undefined4 *puVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  size_t sVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  
  lVar12 = *param_2;
  if (param_2[1] != lVar12) {
    uVar11 = 0;
    do {
      fVar13 = *(float *)(lVar12 + uVar11 * 4);
      if (param_1 <= fVar13) {
        pfVar2 = (float *)param_3[1];
        if (pfVar2 < (float *)param_3[2]) {
          *pfVar2 = fVar13;
          param_3[1] = pfVar2 + 1;
        }
        else {
          pvVar8 = (void *)*param_3;
          sVar9 = (long)pfVar2 - (long)pvVar8;
          lVar6 = (long)sVar9 >> 2;
          uVar1 = lVar6 + 1;
          if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(param_3);
          }
          lVar5 = (long)param_3[2] - (long)pvVar8;
          uVar7 = lVar5 >> 1;
          if (uVar1 <= uVar7) {
            uVar1 = uVar7;
          }
          if (0x1ffffffffffffffe < (ulong)(lVar5 >> 2)) {
            uVar1 = 0x3fffffffffffffff;
          }
          if (uVar1 == 0) {
            pvVar4 = (void *)0x0;
            pfVar2 = (float *)(lVar6 * 4);
            *pfVar2 = fVar13;
          }
          else {
            if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pvVar4 = (void *)FUN_004855e0(uVar1 << 2);
            pfVar2 = (float *)((long)pvVar4 + lVar6 * 4);
            *pfVar2 = *(float *)(lVar12 + uVar11 * 4);
          }
          if (0 < (long)sVar9) {
            memcpy(pvVar4,pvVar8,sVar9);
          }
          *param_3 = pvVar4;
          param_3[1] = pfVar2 + 1;
          param_3[2] = (void *)((long)pvVar4 + uVar1 * 4);
          if (pvVar8 != (void *)0x0) {
            free(pvVar8);
          }
        }
        puVar3 = (undefined4 *)param_4[1];
        uVar10 = (undefined4)uVar11;
        if (puVar3 < (undefined4 *)param_4[2]) {
          *puVar3 = uVar10;
          param_4[1] = puVar3 + 1;
        }
        else {
          pvVar8 = (void *)*param_4;
          sVar9 = (long)puVar3 - (long)pvVar8;
          lVar12 = (long)sVar9 >> 2;
          uVar1 = lVar12 + 1;
          if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(param_4);
          }
          lVar6 = (long)param_4[2] - (long)pvVar8;
          uVar7 = lVar6 >> 1;
          if (uVar1 <= uVar7) {
            uVar1 = uVar7;
          }
          if (0x1ffffffffffffffe < (ulong)(lVar6 >> 2)) {
            uVar1 = 0x3fffffffffffffff;
          }
          if (uVar1 == 0) {
            pvVar4 = (void *)0x0;
            puVar3 = (undefined4 *)(lVar12 * 4);
            *puVar3 = uVar10;
          }
          else {
            if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pvVar4 = (void *)FUN_004855e0(uVar1 << 2);
            puVar3 = (undefined4 *)((long)pvVar4 + lVar12 * 4);
            *puVar3 = uVar10;
          }
          if (0 < (long)sVar9) {
            memcpy(pvVar4,pvVar8,sVar9);
          }
          *param_4 = pvVar4;
          param_4[1] = puVar3 + 1;
          param_4[2] = (void *)((long)pvVar4 + uVar1 * 4);
          if (pvVar8 != (void *)0x0) {
            free(pvVar8);
          }
        }
      }
      lVar12 = *param_2;
      uVar11 = uVar11 + 1;
    } while (uVar11 < (ulong)(param_2[1] - lVar12 >> 2));
  }
  return;
}

