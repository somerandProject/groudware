// rea decompile_all
// name: FUN_003cd23c
// address: 0x3cd23c
// body: available
// range: 0x3cd23c-0x3cd37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3cd37c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003cd23c(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  lVar2 = (**(code **)(param_1 + 0x50))(param_1,3);
  if (lVar2 == 0) {
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"%s\n",
            "ExternalCpuBackendContext isn\'t properly initialized during TFLite interpreter initialization."
           );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar6 = *(undefined8 **)(lVar2 + 0x10);
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_004855e0(0x28);
    *puVar6 = &PTR_FUN_00496610;
    uVar3 = FUN_004855e0(8);
    FUN_003cd598();
    puVar6[1] = uVar3;
    puVar4 = (undefined1 *)FUN_004855e0(0xe0);
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 0x20) = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x98) = 0;
    *(undefined8 *)(puVar4 + 0x90) = 0;
    *(undefined8 *)(puVar4 + 0xa8) = 0;
    *(undefined8 *)(puVar4 + 0xa0) = 0;
    *(undefined8 *)(puVar4 + 0x70) = 0;
    *(undefined8 *)(puVar4 + 0x68) = 0;
    *(undefined8 *)(puVar4 + 0x80) = 0;
    *(undefined8 *)(puVar4 + 0x78) = 0;
    *puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x50) = 0;
    *(undefined8 *)(puVar4 + 0xd8) = 0;
    puVar4[0x88] = 0;
    puVar6[2] = puVar4;
    *(undefined8 *)(puVar4 + 0x60) = 0x13f400000;
    *(undefined8 *)(puVar4 + 0x58) = 0x6000000004000;
    puVar6[3] = 0x100000000;
    FUN_003cd6e0(uVar3,1);
    *(undefined4 *)(puVar6[2] + 100) = 1;
    *(undefined1 *)(puVar6 + 4) = 0;
    iVar1 = *(int *)(param_1 + 0x48);
    if (iVar1 < 0) {
      iVar1 = 1;
    }
    *(int *)((long)puVar6 + 0x1c) = iVar1;
    FUN_003cd6e0(puVar6[1],iVar1);
    *(int *)(puVar6[2] + 100) = iVar1;
    plVar5 = *(long **)(lVar2 + 0x10);
    *(undefined8 **)(lVar2 + 0x10) = puVar6;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  return puVar6;
}

