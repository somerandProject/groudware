// rea decompile_all
// name: FUN_003824b8
// address: 0x3824b8
// body: available
// range: 0x3824b8-0x3826f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003824b8(long param_1,long param_2,long param_3,long param_4,undefined4 *param_5,long param_6)

{
  ulong uVar1;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  int local_3c;
  int local_38;
  int local_34;
  
  iVar4 = *(int *)(param_2 + 0x1c);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_3 + 0x1c);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_4 + 0x1c);
      if (iVar4 == 0) {
        uVar1 = FUN_003da4ec(*(undefined4 *)(param_2 + 0x18),&local_34);
        if ((uVar1 & 1) == 0) {
          pcVar5 = *(code **)(param_1 + 0x28);
          pcVar3 = "input1_scale_is_pot";
          uVar2 = 0xb9;
        }
        else {
          uVar1 = FUN_003da4ec(*(undefined4 *)(param_3 + 0x18),&local_38);
          if ((uVar1 & 1) == 0) {
            pcVar5 = *(code **)(param_1 + 0x28);
            pcVar3 = "input2_scale_is_pot";
            uVar2 = 0xbe;
          }
          else {
            uVar1 = FUN_003da4ec(*(undefined4 *)(param_4 + 0x18),&local_3c);
            if ((uVar1 & 1) == 0) {
              pcVar5 = *(code **)(param_1 + 0x28);
              pcVar3 = "output_scale_is_pot";
              uVar2 = 0xc3;
            }
            else {
              local_34 = local_34 - local_3c;
              local_38 = local_38 - local_3c;
              *(int *)(param_6 + 4) = local_34;
              *(int *)(param_6 + 8) = local_38;
              if ((local_34 == 0) || (local_38 == 0)) {
                if (local_34 < 1) {
                  if (local_38 < 1) {
                    uVar2 = FUN_003d9988(param_1,*param_5,param_4,param_6 + 0xc,param_6 + 0x10);
                    return uVar2;
                  }
                  pcVar5 = *(code **)(param_1 + 0x28);
                  pcVar3 = "data->input2_shift <= 0";
                  uVar2 = 0xcc;
                }
                else {
                  pcVar5 = *(code **)(param_1 + 0x28);
                  pcVar3 = "data->input1_shift <= 0";
                  uVar2 = 0xcb;
                }
              }
              else {
                pcVar5 = *(code **)(param_1 + 0x28);
                pcVar3 = "data->input1_shift == 0 || data->input2_shift == 0";
                uVar2 = 0xca;
              }
            }
          }
        }
        (*pcVar5)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/sub.cc",
                  uVar2,pcVar3);
        return 1;
      }
      pcVar5 = *(code **)(param_1 + 0x28);
      pcVar3 = "output->params.zero_point";
      uVar2 = 0xb4;
    }
    else {
      pcVar5 = *(code **)(param_1 + 0x28);
      pcVar3 = "input2->params.zero_point";
      uVar2 = 0xb3;
    }
  }
  else {
    pcVar5 = *(code **)(param_1 + 0x28);
    pcVar3 = "input1->params.zero_point";
    uVar2 = 0xb2;
  }
  (*pcVar5)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/sub.cc",uVar2,
            pcVar3,&DAT_0012d22d,iVar4,0);
  return 1;
}

