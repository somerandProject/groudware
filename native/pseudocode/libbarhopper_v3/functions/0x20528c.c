// rea decompile_all
// name: FUN_0020528c
// address: 0x20528c
// body: available
// range: 0x20528c-0x205433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020528c(double param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 local_108;
  double dStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  double dStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  double dStack_d0;
  undefined8 local_c8;
  double local_c0;
  double dStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  double dStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [24];
  double local_78;
  double dStack_70;
  undefined8 local_68;
  
  iVar2 = FUN_002022c8();
  if ((iVar2 == param_6) && (iVar2 = FUN_002022c8(param_5), iVar2 == param_6)) {
    FUN_00203a58(param_6,param_4,param_7);
    FUN_00203a58(param_6,param_5,param_8);
    bVar1 = true;
  }
  else {
    FUN_001fc18c(param_4,param_5);
    dVar5 = (double)FUN_002058f8(param_6,auStack_90);
    dVar6 = param_2;
    uVar7 = param_3;
    local_78 = dVar5;
    dStack_70 = param_2;
    local_68 = param_3;
    FUN_00232350(param_6,param_4);
    local_a8 = FUN_002058f8(param_6,param_5);
    param_1 = param_1 + 1.0;
    local_c0 = param_1 * dVar5;
    param_2 = param_1 * param_2;
    dStack_b8 = param_2;
    local_b0 = param_3;
    dStack_a0 = dVar6;
    local_98 = uVar7;
    uVar4 = FUN_00205434(&local_c0);
    if ((uVar4 & 1) == 0) {
      bVar1 = false;
    }
    else {
      local_78 = (double)FUN_001f4f64(&local_78);
      dStack_70 = param_2;
      local_68 = uVar7;
      local_d8 = FUN_001fb430(&local_78,auStack_90);
      dStack_d0 = param_2;
      local_c8 = uVar7;
      local_f0 = FUN_001fb430(&local_a8,&local_78);
      dStack_e8 = param_2;
      local_e0 = uVar7;
      local_108 = FUN_001f3ca0(&local_c0);
      dStack_100 = param_2;
      local_f8 = uVar7;
      iVar2 = FUN_00205468(param_1,&local_a8,auStack_90,&local_108,&local_f0,&local_d8,param_7);
      iVar3 = FUN_00205468(param_1,auStack_90,&local_a8,&local_c0,&local_d8,&local_f0,param_8);
      bVar1 = iVar3 + iVar2 < 3;
    }
  }
  return bVar1;
}

