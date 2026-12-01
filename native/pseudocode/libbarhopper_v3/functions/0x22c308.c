// rea decompile_all
// name: FUN_0022c308
// address: 0x22c308
// body: available
// range: 0x22c308-0x22c4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0022c308(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 in_ZR;
  ulong uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [40];
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [32];
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [96];
  
  FUN_002326b8(0x4000000000000000,auStack_b0);
  uVar1 = FUN_0022d4a0(auStack_b0,param_4);
  FUN_0022dcc8();
  if ((uVar1 & 1) == 0) {
    FUN_0022e1e8(auStack_b0);
    FUN_0022bc84(auStack_d0,param_1,auStack_b0);
    FUN_00232918(auStack_130,1);
    FUN_002326b8(0x3fd0000000000000,auStack_170);
    uVar2 = FUN_0022e0d0();
    FUN_002330ac(uVar2,param_4);
    FUN_0022df2c();
    FUN_00233094();
    FUN_002330ac(auStack_f0,param_4,&local_110);
    FUN_0022dcd0();
    FUN_00233ed8(auStack_148);
    FUN_0022dd90();
    FUN_001fdc14();
    FUN_002330ac(auStack_130,auStack_d0,auStack_d0);
    FUN_0022bf00(auStack_190,param_1);
    FUN_002330ac(auStack_170,auStack_f0,auStack_190);
    FUN_0022bf00(auStack_1b0,auStack_b0);
    uVar2 = FUN_0022e0d0();
    FUN_002330ac(uVar2,auStack_1b0);
    FUN_0022df2c();
    FUN_00233094();
    FUN_00233ed8(auStack_148);
    FUN_0022de10();
    FUN_0022dd90();
    FUN_0022dcd0();
    FUN_001fdc14();
    FUN_0022dc58(local_10c);
    if ((bool)in_ZR) {
      uVar3 = 0;
    }
    else {
      uVar3 = local_110;
    }
    FUN_0022dcec();
    FUN_0022dcc8();
    FUN_0022dd60();
    FUN_001fc5b0(auStack_b0);
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

