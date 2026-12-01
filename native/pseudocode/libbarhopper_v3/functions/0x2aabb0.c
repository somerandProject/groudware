// rea decompile_all
// name: FUN_002aabb0
// address: 0x2aabb0
// body: available
// range: 0x2aabb0-0x2aadf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2aade0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2aade8 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2aadec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2aadf0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002aabb0(long param_1,long param_2,int *param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  void *pvVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  
  FUN_0026eea0();
  puVar5 = (undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = 0;
  *puVar5 = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (0 < *param_3) {
    puVar7 = (undefined4 *)0x0;
    puVar6 = (undefined4 *)0x0;
    lVar11 = 1;
    while( true ) {
      lVar12 = *(long *)(param_2 + 0x10);
      iVar3 = param_3[lVar11];
      puVar1 = (undefined4 *)(lVar12 + (long)iVar3 * 0x70 + 0x1c);
      if (puVar6 == puVar7) {
        pvVar9 = (void *)*puVar5;
        sVar10 = (long)puVar7 - (long)pvVar9;
        uVar8 = (long)sVar10 >> 2;
        uVar2 = uVar8 + 1;
        if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(puVar5);
        }
        if (uVar2 <= (ulong)((long)sVar10 >> 1)) {
          uVar2 = (long)sVar10 >> 1;
        }
        if (0x1ffffffffffffffe < uVar8) {
          uVar2 = 0x3fffffffffffffff;
        }
        if (uVar2 == 0) {
          pvVar4 = (void *)0x0;
        }
        else {
          if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar4 = (void *)FUN_004855e0(uVar2 << 2);
        }
        puVar6 = (undefined4 *)((long)pvVar4 + uVar8 * 4);
        *puVar6 = *puVar1;
        if (0 < (long)sVar10) {
          memcpy(pvVar4,pvVar9,sVar10);
        }
        *(void **)(param_1 + 0x48) = pvVar4;
        *(undefined4 **)(param_1 + 0x50) = puVar6 + 1;
        *(void **)(param_1 + 0x58) = (void *)((long)pvVar4 + uVar2 * 4);
        if (pvVar9 != (void *)0x0) {
          free(pvVar9);
        }
      }
      else {
        *puVar6 = *puVar1;
        *(undefined4 **)(param_1 + 0x50) = puVar6 + 1;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x68);
      puVar6 = (undefined4 *)(lVar12 + (long)iVar3 * 0x70 + 0x18);
      if (puVar7 == *(undefined4 **)(param_1 + 0x70)) {
        pvVar9 = *(void **)(param_1 + 0x60);
        sVar10 = (long)puVar7 - (long)pvVar9;
        uVar8 = (long)sVar10 >> 2;
        uVar2 = uVar8 + 1;
        if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90((undefined8 *)(param_1 + 0x60));
        }
        if (uVar2 <= (ulong)((long)sVar10 >> 1)) {
          uVar2 = (long)sVar10 >> 1;
        }
        if (0x1ffffffffffffffe < uVar8) {
          uVar2 = 0x3fffffffffffffff;
        }
        if (uVar2 == 0) {
          pvVar4 = (void *)0x0;
        }
        else {
          if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar4 = (void *)FUN_004855e0(uVar2 << 2);
        }
        puVar7 = (undefined4 *)((long)pvVar4 + uVar8 * 4);
        *puVar7 = *puVar6;
        if (0 < (long)sVar10) {
          memcpy(pvVar4,pvVar9,sVar10);
        }
        *(void **)(param_1 + 0x60) = pvVar4;
        *(undefined4 **)(param_1 + 0x68) = puVar7 + 1;
        *(void **)(param_1 + 0x70) = (void *)((long)pvVar4 + uVar2 * 4);
        if (pvVar9 != (void *)0x0) {
          free(pvVar9);
        }
      }
      else {
        *puVar7 = *puVar6;
        *(undefined4 **)(param_1 + 0x68) = puVar7 + 1;
      }
      if (*param_3 <= lVar11) break;
      puVar6 = *(undefined4 **)(param_1 + 0x50);
      puVar7 = *(undefined4 **)(param_1 + 0x58);
      lVar11 = lVar11 + 1;
    }
  }
  return;
}

