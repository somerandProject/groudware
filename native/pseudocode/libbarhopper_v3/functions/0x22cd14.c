// rea decompile_all
// name: FUN_0022cd14
// address: 0x22cd14
// body: available
// range: 0x22cd14-0x22ce67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022cd14(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  ulong uVar2;
  undefined1 auStack_1d0 [96];
  undefined1 auStack_170 [96];
  undefined1 local_110 [16];
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined1 local_b0 [16];
  undefined8 uStack_a0;
  undefined8 local_90;
  
  FUN_0022b650(param_6,param_7,param_8);
  FUN_0022ded8();
  iVar1 = FUN_0022a674();
  if (iVar1 == 0) {
    uVar2 = FUN_001f3c90(param_4,param_5);
    if ((uVar2 & 1) == 0) {
      FUN_001fdab0();
      uVar2 = FUN_001f3c90();
      if ((((uVar2 & 1) == 0) && (uVar2 = FUN_0022dcf4(), (uVar2 & 1) == 0)) &&
         (uVar2 = FUN_0022e130(param_8), (uVar2 & 1) == 0)) {
        local_b0 = thunk_FUN_001fcefc(param_4);
        uStack_a0 = param_2;
        local_90 = param_3;
        local_110 = thunk_FUN_001fcefc(param_5);
        uStack_100 = param_2;
        local_f0 = param_3;
        FUN_0022dc9c(param_6);
        FUN_0022ddd8();
        FUN_0022e050();
        iVar1 = FUN_0022a8c8();
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_001fcf8c(local_b0,param_4);
        FUN_001fcf8c(local_110,param_5);
        FUN_001fcf8c(auStack_170,param_6);
        FUN_001fcf8c(auStack_1d0,param_7);
        FUN_0022de84();
        FUN_0022ddd8();
        iVar1 = FUN_0022c898();
        FUN_0022de74();
        FUN_0022ded0();
        FUN_0022e05c();
        FUN_001fc5b0(local_110);
        FUN_001fc5b0(local_b0);
        if (iVar1 == 0) {
          FUN_0022ded8();
          iVar1 = FUN_0022cc60();
          return iVar1;
        }
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

