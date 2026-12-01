// rea decompile_all
// name: FUN_00205eac
// address: 0x205eac
// body: available
// range: 0x205eac-0x206007 inclusive
// range: 0x206120-0x20612f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x206004 to 0x491888 FUN_00491888 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00205eac(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 *param_4,undefined8 *param_5,undefined8 *param_6)

{
  undefined8 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_d8;
  double dStack_d0;
  undefined8 local_c8;
  undefined8 local_b0;
  double dStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  double dStack_80;
  undefined8 local_78;
  
  dVar2 = (double)param_4[7];
  if ((double)param_4[6] <= dVar2) {
    FUN_00206318();
    FUN_001fb58c();
    local_b0 = FUN_00206318();
    dStack_a8 = dVar2;
    local_a0 = param_3;
    local_d8 = FUN_001fbe44();
    dStack_d0 = dVar2;
    local_c8 = param_3;
    local_88 = FUN_001fb430(&local_b0,&local_d8);
    dStack_80 = dVar2;
    local_78 = param_3;
    dVar2 = (double)FUN_001f9a48(&local_88);
    if (1.91346e-15 <= dVar2) {
      uVar3 = param_6[1];
      local_f0 = FUN_001ff624(param_4[4]);
      uStack_e8 = uVar3;
      dVar2 = (double)FUN_001ff384(&local_f0);
      if (3.1415926535897927 <= dVar2) {
        uStack_e8 = 0x400921fb54442d18;
        local_f0 = 0xc00921fb54442d18;
      }
      uVar3 = *param_6;
      local_b0 = 0;
      dStack_a8 = 0.0;
      local_a0 = 0x3ff0000000000000;
      local_108 = FUN_001fb430(&local_88,&local_b0);
      uStack_100 = uVar3;
      local_f8 = param_3;
      FUN_001f988c(&local_108,param_4);
      FUN_001f988c(&local_108,param_5);
      FUN_00491888(0x3cc5db3f7aae0025);
      return;
    }
    FUN_00206318();
    dVar2 = (double)FUN_001f988c();
    if (0.0 <= dVar2) {
      FUN_001ffa94(&local_d8,param_4 + 3,param_6);
      FUN_001ffd4c(&local_b0,param_4 + 5,&local_d8);
      param_4[7] = local_a0;
      param_4[6] = dStack_a8;
      param_4[9] = uStack_90;
      param_4[8] = uStack_98;
    }
    else {
      param_4[7] = 0x3ff921fb54442d18;
      param_4[6] = 0xbff921fb54442d18;
      param_4[9] = 0x400921fb54442d18;
      param_4[8] = 0xc00921fb54442d18;
    }
  }
  else {
    FUN_001ffc58(param_4 + 5,param_6);
  }
  uVar1 = param_5[1];
  uVar3 = *param_5;
  param_4[2] = param_5[2];
  param_4[1] = uVar1;
  *param_4 = uVar3;
  uVar3 = *param_6;
  param_4[4] = param_6[1];
  param_4[3] = uVar3;
  return;
}

