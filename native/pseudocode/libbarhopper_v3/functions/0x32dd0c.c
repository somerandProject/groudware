// rea decompile_all
// name: FUN_0032dd0c
// address: 0x32dd0c
// body: available
// range: 0x32dd0c-0x32de87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032dd0c(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar4 = *(long *)(*(long *)(param_2 + 0x10) + 0x10);
  iVar3 = *(int *)(lVar4 + 4);
  if (iVar3 != *(int *)(param_2 + 0x20)) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/pad.cc",0x4f
               ,"SizeOfDimension(op_context->paddings, 0)","op_context->dims");
    return 1;
  }
  iVar1 = *(int *)(lVar4 + 8);
  if (iVar1 != 2) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/pad.cc",0x50
               ,"SizeOfDimension(op_context->paddings, 1)",&DAT_001300c6,iVar1,2);
    return 1;
  }
  if (0 < iVar3) {
    puVar5 = *(uint **)(*(long *)(param_2 + 0x10) + 8);
    do {
      if ((int)(puVar5[1] | *puVar5) < 0) {
        (**(code **)(param_1 + 0x28))
                  (param_1,
                   "third_party/tensorflow/lite/kernels/pad.cc Pad value has to be greater than equal to 0."
                  );
        return 1;
      }
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + 2;
    } while (iVar3 != 0);
  }
  lVar9 = *(long *)(*(long *)(param_2 + 8) + 0x10);
  lVar4 = FUN_004432c0(lVar9);
  piVar6 = (int *)0x0;
  if (*(long *)(param_2 + 0x10) != 0) {
    piVar6 = *(int **)(*(long *)(param_2 + 0x10) + 8);
  }
  if (0 < *(int *)(param_2 + 0x20)) {
    lVar7 = 0;
    do {
      lVar8 = lVar7 * 4;
      lVar7 = lVar7 + 1;
      *(int *)(lVar4 + 4 + lVar8) = piVar6[1] + *piVar6 + *(int *)(lVar9 + 4 + lVar8);
      piVar6 = piVar6 + 2;
    } while (lVar7 < *(int *)(param_2 + 0x20));
  }
                    /* WARNING: Could not recover jumptable at 0x0032ddd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(param_1 + 0x20))(param_1,*(undefined8 *)(param_2 + 0x18));
  return uVar2;
}

