// rea decompile_all
// name: FUN_00374ea4
// address: 0x374ea4
// body: available
// range: 0x374ea4-0x374fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x374f9c to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x374fb0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374ea4(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  void *__ptr;
  undefined8 *puVar4;
  undefined8 *puVar3;
  undefined8 *__ptr_00;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  __ptr_00 = (undefined8 *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 3) * -0x5555555555555555) < param_2) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar6 = (undefined8 *)param_1[1];
    lVar2 = FUN_004855e0(param_2 * 0x18);
    lVar1 = (long)puVar6 - (long)__ptr_00;
    puVar5 = (undefined8 *)(lVar2 + lVar1);
    lVar2 = lVar2 + param_2 * 0x18;
    if (lVar1 == 0) {
      *param_1 = puVar5;
      param_1[1] = puVar5;
      param_1[2] = lVar2;
    }
    else {
      puVar3 = puVar5;
      do {
        puVar4 = puVar3 + -3;
        *puVar4 = 0;
        puVar3[-2] = 0;
        puVar3[-1] = 0;
        puVar7 = puVar6 + -3;
        *puVar4 = *puVar7;
        puVar3[-2] = puVar6[-2];
        puVar3[-1] = puVar6[-1];
        *puVar7 = 0;
        puVar6[-2] = 0;
        puVar6[-1] = 0;
        puVar3 = puVar4;
        puVar6 = puVar7;
      } while (__ptr_00 != puVar7);
      __ptr_00 = (undefined8 *)*param_1;
      puVar6 = (undefined8 *)param_1[1];
      *param_1 = puVar4;
      param_1[1] = puVar5;
      param_1[2] = lVar2;
      if (puVar6 != __ptr_00) {
        do {
          puVar5 = puVar6 + -3;
          __ptr = (void *)*puVar5;
          if (__ptr != (void *)0x0) {
            puVar6[-2] = __ptr;
            free(__ptr);
          }
          puVar6 = puVar5;
        } while (__ptr_00 != puVar5);
      }
    }
    if (__ptr_00 != (undefined8 *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}

