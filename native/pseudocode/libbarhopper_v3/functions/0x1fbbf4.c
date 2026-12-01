// rea decompile_all
// name: FUN_001fbbf4
// address: 0x1fbbf4
// body: available
// range: 0x1fbbf4-0x1fbe33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001fbbf4(double param_1,double param_2,double param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_128;
  undefined8 uStack_120;
  double local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  double local_100;
  double local_f8;
  double dStack_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  undefined8 local_d0;
  double dStack_c8;
  double local_c0;
  undefined8 local_b8;
  double dStack_b0;
  double local_a8;
  double local_a0;
  double local_98;
  undefined8 local_90;
  double dStack_88;
  double local_80;
  undefined8 local_78;
  double dStack_70;
  double local_68;
  double local_60;
  double dStack_58;
  double local_50;
  
  FUN_001fbf4c();
  local_78 = FUN_001fc18c();
  dStack_70 = param_2;
  local_68 = param_3;
  FUN_001f4f64(&local_78);
  local_60 = (double)FUN_001fbf74();
  dStack_58 = param_2;
  local_50 = param_3;
  FUN_001fb988();
  local_78 = FUN_001fbf74();
  dStack_70 = param_2;
  local_68 = param_3;
  local_90 = FUN_001fb988();
  dStack_88 = param_2;
  local_80 = param_3;
  iVar2 = FUN_0022b650(&local_60,&local_78,&local_90);
  if (iVar2 < 0) {
    local_60 = -local_60;
    dStack_58 = -dStack_58;
    local_50 = -local_50;
  }
  FUN_00231334(&local_98);
  FUN_00231334(&local_a0);
  if ((param_1 < local_98) || (param_1 < local_a0)) {
LAB_001fbcc4:
    bVar1 = false;
  }
  else {
    local_d0 = FUN_001fc18c();
    dStack_c8 = param_2;
    local_c0 = param_3;
    local_b8 = FUN_001f4f64(&local_d0);
    dStack_b0 = param_2;
    local_a8 = param_3;
    FUN_00231334(&local_d8,&local_60,&local_b8);
    if (param_1 < local_d8) {
      uVar3 = 0x3ff921fb54442d18;
      if (1.5707963267948966 <= local_d8) {
        FUN_00231334(&dStack_e0);
        FUN_00231334(&local_e8);
        FUN_00231334(&dStack_f0);
        FUN_00231334(&local_f8);
        return local_e8 <= dStack_e0 != dStack_f0 < local_f8;
      }
      local_128 = FUN_001fc18c(&local_60,&local_b8);
      uStack_120 = uVar3;
      local_118 = param_3;
      FUN_001fb430(&local_b8,&local_128);
      local_d0 = FUN_001fbf00();
      local_128 = CONCAT44(local_128._4_4_,0xffffffff);
      dStack_c8 = (double)uVar3;
      local_c0 = param_3;
      local_110 = FUN_001fbe34(&local_128,&local_d0);
      uStack_108 = uVar3;
      local_100 = param_3;
      iVar2 = FUN_0022b650(&local_b8);
      if ((0 < iVar2) && (iVar2 = FUN_001fbf40(&local_d0), 0 < iVar2)) goto LAB_001fbcc4;
      iVar2 = FUN_0022b650(&local_b8);
      if (0 < iVar2) {
        iVar2 = FUN_001fbf40(&local_110);
        return iVar2 < 1;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}

