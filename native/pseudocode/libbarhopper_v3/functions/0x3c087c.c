// rea decompile_all
// name: FUN_003c087c
// address: 0x3c087c
// body: available
// range: 0x3c087c-0x3c0a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003c087c(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  code *pcVar6;
  
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 < 1) {
    if (param_1 != 0) {
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar4 = "invalid stride width %d in node #%d";
      goto LAB_003c095c;
    }
    goto LAB_003c0964;
  }
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 < 1) {
    if (param_1 != 0) {
      (**(code **)(param_1 + 0x28))(param_1,"invalid stride height %d in node #%d",iVar1,param_3);
    }
    goto LAB_003c0964;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 < 1) {
    if (param_1 != 0) {
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar4 = "invalid filter width %d in node #%d";
      iVar5 = iVar2;
LAB_003c095c:
      (*pcVar6)(param_1,pcVar4,iVar5,param_3);
    }
    goto LAB_003c0964;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 < 1) {
    if (param_1 != 0) {
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar4 = "invalid filter height %d in node #%d";
      iVar5 = iVar3;
      goto LAB_003c095c;
    }
    goto LAB_003c0964;
  }
  if (iVar2 != iVar5) {
    if (param_1 != 0) {
      (**(code **)(param_1 + 0x28))
                (param_1,"filter width %d does not match stride width %d in node #%d");
    }
    goto LAB_003c0964;
  }
  if (iVar3 != iVar1) {
    if (param_1 != 0) {
      (**(code **)(param_1 + 0x28))
                (param_1,"filter height %d does not match stride height %d in node #%d",iVar3,iVar1)
      ;
    }
    goto LAB_003c0964;
  }
  iVar5 = *(int *)(param_2 + 0x14);
  switch(iVar5) {
  case 0:
    goto switchD_003c08e4_caseD_0;
  case 1:
    if (param_1 == 0) {
      return 0;
    }
    pcVar6 = *(code **)(param_1 + 0x28);
    pcVar4 = "unsupported fused activation (Relu) in node #%d";
    goto LAB_003c09e4;
  case 2:
    if (param_1 == 0) {
      return 0;
    }
    pcVar6 = *(code **)(param_1 + 0x28);
    pcVar4 = "unsupported fused activation (ReluMinus1To1) in node #%d";
    goto LAB_003c09e4;
  case 3:
    if (param_1 == 0) {
      return 0;
    }
    pcVar6 = *(code **)(param_1 + 0x28);
    pcVar4 = "unsupported fused activation (Relu6) in node #%d";
LAB_003c09e4:
    (*pcVar6)(param_1,pcVar4,param_3);
    return 0;
  case 4:
    if (param_1 != 0) {
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar4 = "unsupported fused activation (Tanh) in node #%d";
LAB_003c0a44:
      (*pcVar6)(param_1,pcVar4,param_3);
    }
    break;
  case 5:
    if (param_1 != 0) {
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar4 = "unsupported fused activation (Sign) in node #%d";
      goto LAB_003c0a44;
    }
    break;
  case 6:
    if (param_1 != 0) {
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar4 = "unsupported fused activation (Sigmoid) in node #%d";
      goto LAB_003c0a44;
    }
    break;
  default:
    if (param_1 != 0) {
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar4 = "invalid fused activation (%d) in node #%d";
      goto LAB_003c095c;
    }
  }
LAB_003c0964:
  iVar5 = 1;
switchD_003c08e4_caseD_0:
  return iVar5;
}

