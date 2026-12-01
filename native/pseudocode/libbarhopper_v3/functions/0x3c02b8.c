// rea decompile_all
// name: FUN_003c02b8
// address: 0x3c02b8
// body: available
// range: 0x3c02b8-0x3c0407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003c02b8(long param_1,long param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 < 1) {
    if (param_1 == 0) {
      return 1;
    }
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar4 = "invalid stride width %d in node #%d";
  }
  else {
    iVar6 = *(int *)(param_2 + 8);
    if (iVar6 < 1) {
      if (param_1 == 0) {
        return 1;
      }
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "invalid stride height %d in node #%d";
      iVar5 = iVar6;
    }
    else {
      iVar2 = *(int *)(param_2 + 0xc);
      if (iVar2 < 1) {
        if (param_1 == 0) {
          return 1;
        }
        (**(code **)(param_1 + 0x28))(param_1,"invalid filter width %d in node #%d",iVar2,param_3);
        return 1;
      }
      iVar3 = *(int *)(param_2 + 0x10);
      if (0 < iVar3) {
        if (iVar2 < iVar5) {
          if (param_1 == 0) {
            return 1;
          }
          (**(code **)(param_1 + 0x28))
                    (param_1,"unsupported width stride %d exceeding filter width %d in node #%d",
                     iVar5,iVar2);
          return 1;
        }
        if (iVar3 < iVar6) {
          if (param_1 == 0) {
            return 1;
          }
          pcVar7 = *(code **)(param_1 + 0x28);
          pcVar4 = "unsupported height stride %d exceeding filter height %d in node #%d";
          iVar5 = iVar6;
          iVar6 = iVar3;
        }
        else {
          if (iVar2 != 1) {
            return 0;
          }
          if (iVar3 != 1) {
            return 0;
          }
          piVar1 = (int *)(param_2 + 8);
          if (iVar6 <= iVar5) {
            piVar1 = (int *)(param_2 + 4);
          }
          if (*piVar1 < 2) {
            return 0;
          }
          if (param_1 == 0) {
            return 1;
          }
          pcVar7 = *(code **)(param_1 + 0x28);
          pcVar4 = "unsupported pooling with 1x1 filter and %dx%d stride in node #%d";
        }
        (*pcVar7)(param_1,pcVar4,iVar5,iVar6);
        return 1;
      }
      if (param_1 == 0) {
        return 1;
      }
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "invalid filter height %d in node #%d";
      iVar5 = iVar3;
    }
  }
  (*pcVar7)(param_1,pcVar4,iVar5,param_3);
  return 1;
}

