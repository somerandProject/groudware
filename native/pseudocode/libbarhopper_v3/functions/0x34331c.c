// rea decompile_all
// name: FUN_0034331c
// address: 0x34331c
// body: available
// range: 0x34331c-0x343493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034331c(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined4 *local_28;
  
  lVar1 = *(long *)(param_2 + 0x20);
  free(*(void **)(param_2 + 0x18));
  lVar2 = FUN_00443298(3);
  *(long *)(param_2 + 0x18) = lVar2;
  *(undefined4 *)(lVar2 + 4) = *(undefined4 *)(lVar1 + 8);
  uVar3 = FUN_003d935c(param_1,param_2,0,&local_28);
  if ((int)uVar3 == 0) {
    *local_28 = 2;
    local_28[8] = 2;
    lVar2 = FUN_00443298(1);
    *(undefined4 *)(lVar2 + 4) = **(undefined4 **)(*(long *)(param_3 + 8) + 0x10);
    uVar3 = (**(code **)(param_1 + 0x20))(param_1,local_28,lVar2);
    if ((int)uVar3 == 0) {
      *(int *)(*(long *)(param_2 + 0x18) + 8) = *(int *)(lVar1 + 8) + 1;
      uVar3 = FUN_003d935c(param_1,param_2,1,&local_38);
      if ((int)uVar3 == 0) {
        *local_38 = 2;
        *(int *)(*(long *)(param_2 + 0x18) + 0xc) = *(int *)(lVar1 + 8) + 2;
        uVar3 = FUN_003d935c(param_1,param_2,2,&local_40);
        if ((int)uVar3 == 0) {
          uVar3 = 1;
          switch(**(undefined4 **)(param_3 + 8)) {
          case 1:
            uVar4 = 1;
            break;
          case 2:
          case 4:
            uVar4 = 4;
            break;
          case 3:
          case 7:
          case 9:
            uVar4 = 2;
            break;
          default:
            goto switchD_0034343c_caseD_5;
          case 6:
            uVar4 = 6;
          }
          uVar3 = 0;
          *local_40 = uVar4;
        }
      }
    }
  }
switchD_0034343c_caseD_5:
  return uVar3;
}

