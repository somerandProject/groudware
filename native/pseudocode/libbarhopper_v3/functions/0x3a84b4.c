// rea decompile_all
// name: FUN_003a84b4
// address: 0x3a84b4
// body: available
// range: 0x3a84b4-0x3a8653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a84b4(long param_1,long param_2,long *param_3,long param_4,long *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  lVar8 = *param_3;
  lVar9 = param_3[1];
  if (lVar9 - lVar8 >> 2 == (long)*(int *)*param_5) {
    if (lVar9 != lVar8) {
      uVar10 = 0;
      uVar1 = ((int *)*param_5)[1];
      do {
        if (uVar1 != 0xffffffff) {
          uVar3 = *(uint *)(lVar8 + uVar10 * 4);
          if (((int)uVar3 < 0) || (*(ulong *)(param_2 + 0x28) <= (ulong)uVar3)) {
            lVar8 = 0;
            if (-1 < (int)uVar1) goto LAB_003a8548;
LAB_003a8570:
            lVar9 = 0;
            iVar2 = iRam0000000000000020;
          }
          else {
            lVar8 = *(long *)(param_2 + 0x38) + (ulong)uVar3 * 0x70;
            if ((int)uVar1 < 0) goto LAB_003a8570;
LAB_003a8548:
            if (*(ulong *)(param_4 + 0x28) <= (ulong)uVar1) goto LAB_003a8570;
            lVar9 = *(long *)(param_4 + 0x38) + (ulong)uVar1 * 0x70;
            iVar2 = *(int *)(lVar9 + 0x20);
          }
          if (iVar2 == 4) {
            FUN_00443690(*(undefined8 *)(lVar8 + 0x28),lVar9);
          }
          if (*(long *)(lVar8 + 0x28) != *(long *)(lVar9 + 0x28)) {
            pcVar7 = *(code **)(param_1 + 0x28);
            pcVar5 = "src_tensor->bytes";
            pcVar6 = "dst_tensor->bytes";
            uVar4 = 0x68;
            goto LAB_003a8630;
          }
          FUN_004435ac(lVar8,lVar9);
          lVar8 = *param_3;
          lVar9 = param_3[1];
        }
        uVar10 = uVar10 + 1;
        if ((ulong)(lVar9 - lVar8 >> 2) <= uVar10) break;
        uVar1 = *(uint *)(*param_5 + uVar10 * 4 + 4);
      } while( true );
    }
    uVar4 = 0;
  }
  else {
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar5 = "src_tensor_indices.size()";
    pcVar6 = "dst_tensor_indices.size()";
    uVar4 = 0x5d;
LAB_003a8630:
    (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/while.cc",
              uVar4,pcVar5,pcVar6);
    uVar4 = 1;
  }
  return uVar4;
}

