// rea decompile_all
// name: FUN_0036e840
// address: 0x36e840
// body: available
// range: 0x36e840-0x36ea93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36ea38 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36ea3c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36ea68 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36ea8c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036e840(uint param_1,long param_2,long param_3,long *param_4,undefined8 *param_5)

{
  ulong uVar1;
  code *pcVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ulong uVar5;
  void *pvVar6;
  size_t sVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  if (0 < (int)param_1) {
    if (param_2 == 0) {
      if (param_4[1] == param_4[2]) {
        lVar8 = param_4[1] - *param_4;
        uVar10 = lVar8 >> 2;
        uVar1 = uVar10 + 1;
        if (uVar1 >> 0x3e != 0) {
LAB_0036ea64:
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(param_4);
        }
        uVar5 = lVar8 >> 1;
        if (uVar1 <= uVar5) {
          uVar1 = uVar5;
        }
        if ((uVar10 < 0x1fffffffffffffff) && (uVar1 >> 0x3e != 0)) {
LAB_0036ea8c:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x36ea94);
      (*pcVar2)();
    }
    lVar8 = 0;
    do {
      puVar4 = (undefined4 *)param_4[1];
      lVar9 = *(long *)(param_2 + 8);
      if (puVar4 == (undefined4 *)param_4[2]) {
        pvVar6 = (void *)*param_4;
        sVar7 = (long)puVar4 - (long)pvVar6;
        uVar10 = (long)sVar7 >> 2;
        uVar1 = uVar10 + 1;
        if (uVar1 >> 0x3e != 0) goto LAB_0036ea64;
        if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
          uVar1 = (long)sVar7 >> 1;
        }
        if (0x1ffffffffffffffe < uVar10) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) goto LAB_0036ea8c;
          pvVar3 = (void *)FUN_004855e0(uVar1 << 2);
        }
        puVar4 = (undefined4 *)((long)pvVar3 + uVar10 * 4);
        *puVar4 = *(undefined4 *)(lVar9 + lVar8);
        if (0 < (long)sVar7) {
          memcpy(pvVar3,pvVar6,sVar7);
        }
        *param_4 = (long)pvVar3;
        param_4[1] = (long)(puVar4 + 1);
        param_4[2] = (long)((long)pvVar3 + uVar1 * 4);
        if (pvVar6 != (void *)0x0) {
          free(pvVar6);
        }
      }
      else {
        *puVar4 = *(undefined4 *)(lVar9 + lVar8);
        param_4[1] = (long)(puVar4 + 1);
      }
      if (param_3 == 0) {
        lVar9 = 0;
        puVar4 = (undefined4 *)param_5[1];
        if (puVar4 == (undefined4 *)param_5[2]) goto LAB_0036e980;
LAB_0036e88c:
        *puVar4 = *(undefined4 *)(lVar9 + lVar8);
        param_5[1] = puVar4 + 1;
      }
      else {
        lVar9 = *(long *)(param_3 + 8);
        puVar4 = (undefined4 *)param_5[1];
        if (puVar4 != (undefined4 *)param_5[2]) goto LAB_0036e88c;
LAB_0036e980:
        pvVar6 = (void *)*param_5;
        sVar7 = (long)puVar4 - (long)pvVar6;
        uVar10 = (long)sVar7 >> 2;
        uVar1 = uVar10 + 1;
        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(param_5);
        }
        if (uVar1 <= (ulong)((long)sVar7 >> 1)) {
          uVar1 = (long)sVar7 >> 1;
        }
        if (0x1ffffffffffffffe < uVar10) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar3 = (void *)FUN_004855e0(uVar1 << 2);
        }
        puVar4 = (undefined4 *)((long)pvVar3 + uVar10 * 4);
        *puVar4 = *(undefined4 *)(lVar9 + lVar8);
        if (0 < (long)sVar7) {
          memcpy(pvVar3,pvVar6,sVar7);
        }
        *param_5 = pvVar3;
        param_5[1] = puVar4 + 1;
        param_5[2] = (void *)((long)pvVar3 + uVar1 * 4);
        if (pvVar6 != (void *)0x0) {
          free(pvVar6);
        }
      }
      lVar8 = lVar8 + 4;
    } while ((ulong)param_1 << 2 != lVar8);
  }
  return;
}

