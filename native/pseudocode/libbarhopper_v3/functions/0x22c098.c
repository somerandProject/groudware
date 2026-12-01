// rea decompile_all
// name: FUN_0022c098
// address: 0x22c098
// body: available
// range: 0x22c098-0x22c21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22c21c to 0x22e09c FUN_0022e09c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c098(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 in_ZR;
  undefined1 uVar1;
  undefined8 uVar2;
  uint extraout_w8;
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined4 local_b0;
  undefined4 local_ac;
  int local_90;
  uint local_8c;
  int local_70;
  undefined4 local_6c;
  
  FUN_001f9bec(&local_70);
  FUN_0022bc84();
  FUN_00232918(&local_b0,1);
  FUN_002326b8(0x3fe0000000000000,auStack_f0);
  FUN_002330ac(auStack_d0,auStack_f0,param_3);
  FUN_00233094(&local_90,&local_b0,auStack_d0);
  FUN_0022dcc8();
  FUN_0022dd60();
  FUN_0022dd00();
  FUN_0022df44(local_6c);
  if ((bool)in_ZR) {
    local_70 = 0;
  }
  if ((local_8c | 2) == extraout_w8) {
    local_90 = 0;
  }
  uVar1 = local_70 == local_90;
  if ((bool)uVar1) {
    FUN_002330ac(auStack_110,&local_90,&local_90);
    FUN_0022bf00(auStack_130);
    FUN_002330ac(auStack_f0,auStack_110,auStack_130);
    FUN_0022bf00(auStack_150);
    FUN_0022e18c(auStack_d0);
    FUN_002330ac();
    FUN_0022e0a4(auStack_170);
    FUN_002330ac();
    uVar2 = FUN_0022df20();
    FUN_00233094(uVar2,auStack_170);
    FUN_0022dcd0();
    FUN_0022de10();
    FUN_0022dcec();
    FUN_0022dcc8();
    FUN_0022dd60();
    FUN_0022dd00();
    FUN_0022dc58(local_ac);
    if ((bool)uVar1) {
      local_b0 = 0;
    }
    FUN_0022e074(local_b0);
  }
  FUN_0022dc68(&local_90);
  FUN_0022dc68(&local_70);
  FUN_0022def0();
  FUN_0022e09c();
  return;
}

