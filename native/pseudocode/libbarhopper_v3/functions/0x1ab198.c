// rea decompile_all
// name: FUN_001ab198
// address: 0x1ab198
// body: available
// range: 0x1ab198-0x1ab2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ab290 to 0x1ade04 FUN_001ade04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab198(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar3;
  long lVar4;
  undefined1 auStack_128 [224];
  long local_48;
  long lStack_40;
  undefined8 local_38;
  
  if (*param_1 == 0) {
    FUN_001ade44();
    pcVar3 = "Barcode detection model is empty.";
    uVar2 = extraout_x1;
  }
  else {
    if (param_1[1] != 0) {
      FUN_001b5d6c(param_4);
      local_48 = 0;
      lStack_40 = 0;
      local_38 = 0;
      FUN_001aa770(param_1,param_2,param_3,&local_48);
      lVar1 = lStack_40;
      *(undefined4 *)(param_4 + 0x40) = 0;
      *(uint *)(param_4 + 0x10) = *(uint *)(param_4 + 0x10) | 4;
      for (lVar4 = local_48; lVar1 != lVar4; lVar4 = lVar4 + 0x550) {
        FUN_001aeedc(auStack_128,lVar4);
        uVar2 = FUN_001ac63c(param_4 + 0x18);
        FUN_001ab2a4(uVar2,auStack_128);
        FUN_001b1cf0(auStack_128);
      }
      FUN_001ac6b8(&local_48);
      return;
    }
    FUN_001ade44();
    pcVar3 = "Oned barcode decoder model is empty.";
    uVar2 = extraout_x1_00;
  }
  FUN_001ade04(param_4 + 0x30,uVar2,pcVar3);
  return;
}

