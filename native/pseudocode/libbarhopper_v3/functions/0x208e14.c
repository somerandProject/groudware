// rea decompile_all
// name: FUN_00208e14
// address: 0x208e14
// body: available
// range: 0x208e14-0x208ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x208ef0 to 0x1c9d54 FUN_001c9d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00208e14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  ulong uVar3;
  long *unaff_x19;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 local_48;
  undefined8 local_38;
  
  bVar2 = false;
  local_48 = param_3;
  local_38 = param_2;
LAB_00208e34:
  do {
    if (bVar2) {
      FUN_00208ef4(param_4,&local_38);
      iVar4 = 0;
      while( true ) {
        if ((ulong)(unaff_x19[1] - *unaff_x19 >> 3) <= (ulong)(long)iVar4) break;
        uVar3 = FUN_001f4d0c(local_38);
        if ((uVar3 & 1) == 0) {
          iVar4 = iVar4 + 1;
        }
        else {
          FUN_0020cc00();
          FUN_001ae3dc();
          FUN_00208f1c(unaff_x19,*unaff_x19 + (long)iVar4 * 8);
        }
      }
      FUN_001ae3dc(unaff_x19,&local_38);
      FUN_001c9d54();
      return;
    }
    unaff_x19 = (long *)FUN_00208ef4(param_4,&local_48);
    puVar1 = (undefined8 *)unaff_x19[1];
    puVar6 = (undefined8 *)*unaff_x19;
    do {
      bVar2 = puVar1 == puVar6;
      if (bVar2) goto LAB_00208e34;
      uVar5 = *puVar6;
      uVar3 = FUN_001f4d0c(uVar5,local_38);
      puVar6 = puVar6 + 1;
    } while ((uVar3 & 1) == 0);
    local_48 = uVar5;
  } while( true );
}

