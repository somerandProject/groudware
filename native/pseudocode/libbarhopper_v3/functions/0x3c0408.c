// rea decompile_all
// name: FUN_003c0408
// address: 0x3c0408
// body: available
// range: 0x3c0408-0x3c056b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003c0408(uint param_1,long param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int *piVar6;
  
  iVar3 = *param_3;
  if (iVar3 == 1) {
    return 0;
  }
  if (iVar3 == 3) {
    if ((param_1 >> 1 & 1) == 0) goto LAB_003c048c;
    iVar3 = param_3[0x14];
    if (((((iVar3 == 1) && (puVar4 = *(undefined8 **)(param_3 + 0x16), *(int *)(puVar4 + 2) == 0))
         && ((int *)*puVar4 != (int *)0x0)) &&
        (((int *)puVar4[1] != (int *)0x0 && (*(int *)*puVar4 == 1)))) && (*(int *)puVar4[1] == 1)) {
      return 0;
    }
  }
  else {
    if ((iVar3 != 9) || ((param_1 & 1) == 0)) {
LAB_003c048c:
      if (param_2 == 0) {
        return 1;
      }
      pcVar5 = *(code **)(param_2 + 0x28);
      uVar1 = FUN_004436ec(iVar3);
      (*pcVar5)(param_2,"unsupported type %s in tensor #%d in node #%d",uVar1,param_5,param_6);
      return 1;
    }
    iVar3 = param_3[0x14];
    if (iVar3 == 1) {
      piVar6 = (int *)**(undefined8 **)(param_3 + 0x16);
      if (piVar6 == (int *)0x0) {
        if (param_2 == 0) {
          return 1;
        }
        (**(code **)(param_2 + 0x28))
                  (param_2,"missing scale quantization parameters in tensor #%d in node #%d",param_5
                   ,param_6);
        return 1;
      }
      if (*piVar6 < 2) {
        return 0;
      }
      iVar3 = *(int *)(*(undefined8 **)(param_3 + 0x16) + 2);
      if (iVar3 == param_4) {
        return 0;
      }
      if (param_2 == 0) {
        return 1;
      }
      pcVar5 = *(code **)(param_2 + 0x28);
      pcVar2 = "unsupported quantized dimension %d in tensor #%d in node #%d";
      goto LAB_003c04e4;
    }
  }
  if (param_2 == 0) {
    return 1;
  }
  pcVar5 = *(code **)(param_2 + 0x28);
  pcVar2 = "unsupported quantization type %d in tensor #%d in node #%d";
LAB_003c04e4:
  (*pcVar5)(param_2,pcVar2,iVar3,param_5,param_6);
  return 1;
}

