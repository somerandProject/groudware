// rea decompile_all
// name: FUN_003a8180
// address: 0x3a8180
// body: available
// range: 0x3a8180-0x3a8317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a8180(long param_1,long param_2,undefined8 *param_3,long param_4,long *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  
  piVar7 = (int *)*param_3;
  if (param_5[1] - *param_5 >> 2 == (long)*piVar7) {
    if (*piVar7 != 0) {
      uVar11 = 0;
      uVar3 = *(uint *)*param_5;
      do {
        if (uVar3 != 0xffffffff) {
          uVar1 = piVar7[uVar11 + 1];
          if (((int)uVar1 < 0) || (*(ulong *)(param_2 + 0x28) <= (ulong)uVar1)) {
            lVar9 = 0;
            if (-1 < (int)uVar3) goto LAB_003a8210;
LAB_003a8238:
            lVar10 = 0;
            iVar2 = iRam0000000000000020;
          }
          else {
            lVar9 = *(long *)(param_2 + 0x38) + (ulong)uVar1 * 0x70;
            if ((int)uVar3 < 0) goto LAB_003a8238;
LAB_003a8210:
            if (*(ulong *)(param_4 + 0x28) <= (ulong)uVar3) goto LAB_003a8238;
            lVar10 = *(long *)(param_4 + 0x38) + (ulong)uVar3 * 0x70;
            iVar2 = *(int *)(lVar10 + 0x20);
          }
          if (iVar2 == 4) {
            FUN_00443690(*(undefined8 *)(lVar9 + 0x28),lVar10);
          }
          if (*(long *)(lVar9 + 0x28) != *(long *)(lVar10 + 0x28)) {
            pcVar8 = *(code **)(param_1 + 0x28);
            pcVar5 = "src_tensor->bytes";
            pcVar6 = "dst_tensor->bytes";
            uVar4 = 0x68;
            goto LAB_003a82f4;
          }
          FUN_004435ac(lVar9,lVar10);
          piVar7 = (int *)*param_3;
        }
        uVar11 = uVar11 + 1;
        if ((ulong)(long)*piVar7 <= uVar11) break;
        uVar3 = *(uint *)(*param_5 + uVar11 * 4);
      } while( true );
    }
    uVar4 = 0;
  }
  else {
    pcVar8 = *(code **)(param_1 + 0x28);
    pcVar5 = "src_tensor_indices.size()";
    pcVar6 = "dst_tensor_indices.size()";
    uVar4 = 0x5d;
LAB_003a82f4:
    (*pcVar8)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/while.cc",
              uVar4,pcVar5,pcVar6);
    uVar4 = 1;
  }
  return uVar4;
}

