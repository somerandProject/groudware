// rea decompile_all
// name: FUN_0043470c
// address: 0x43470c
// body: available
// range: 0x43470c-0x4347ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043470c(long param_1,long *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *param_2;
  *param_2 = 0;
  plVar1 = *(long **)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar4;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
    lVar4 = *(long *)(param_1 + 0x28);
  }
  *(long *)(param_1 + 0x30) = lVar4;
  if (*(long **)(param_1 + 0x70) == *(long **)(param_1 + 0x68)) {
    return;
  }
  uVar3 = 0;
  lVar5 = **(long **)(param_1 + 0x68);
  if (lVar4 == 0) goto LAB_004347a0;
  do {
    puVar2 = (undefined8 *)FUN_004855e0(0x18);
    *puVar2 = &PTR_FUN_004971a8;
    puVar2[1] = lVar4;
    puVar2[2] = uVar3;
    plVar1 = *(long **)(lVar5 + 0x200);
    *(undefined8 **)(lVar5 + 0x200) = puVar2;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))(plVar1);
      puVar2 = *(undefined8 **)(lVar5 + 0x200);
    }
    *(undefined8 **)(lVar5 + 0x90) = puVar2;
    while( true ) {
      uVar3 = uVar3 + 1;
      if ((ulong)(*(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68) >> 3) <= uVar3) {
        return;
      }
      lVar4 = *(long *)(param_1 + 0x30);
      lVar5 = *(long *)(*(long *)(param_1 + 0x68) + uVar3 * 8);
      if (lVar4 != 0) break;
LAB_004347a0:
      plVar1 = *(long **)(lVar5 + 0x200);
      *(undefined8 *)(lVar5 + 0x200) = 0;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
      *(undefined8 *)(lVar5 + 0x90) = 0;
    }
  } while( true );
}

