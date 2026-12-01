// rea decompile_all
// name: FUN_001fd7f4
// address: 0x1fd7f4
// body: available
// range: 0x1fd7f4-0x1fd9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001fd7f4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  double dVar1;
  double dVar2;
  undefined8 *unaff_x19;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  double local_68;
  
  FUN_001fdbb8();
  local_a0 = FUN_001fb58c();
  uStack_98 = param_2;
  local_90 = param_3;
  local_b8 = (double)FUN_001fbe44();
  uStack_b0 = param_2;
  local_a8 = param_3;
  local_88 = FUN_001fb430(&local_a0,&local_b8);
  uStack_80 = param_2;
  local_78 = param_3;
  FUN_001f9a48(&local_88);
  FUN_001fdab0();
  local_a0 = FUN_001fb58c();
  uStack_98 = param_2;
  local_90 = param_3;
  dVar3 = (double)FUN_001f9a48(&local_a0);
  dVar4 = (double)FUN_001fdbd0();
  local_c8 = dVar4;
  local_d0 = (double)FUN_001fdbd0();
  if (dVar4 < local_d0) {
    dVar4 = -dVar4;
    local_d0 = -local_d0;
    local_c8 = dVar4;
  }
  dVar4 = dVar4 - local_d0;
  if (local_68 + local_c0 < dVar4) {
    local_b8 = (double)FUN_001fa24c(&local_c8);
    uStack_b0 = param_2;
    local_a8 = param_3;
    local_e8 = FUN_001fa24c(&local_d0);
    uStack_e0 = param_2;
    local_d8 = param_3;
    local_a0 = FUN_001fb58c(&local_b8,&local_e8);
    dVar2 = local_c8;
    dVar1 = local_d0;
    uStack_98 = param_2;
    local_90 = param_3;
    dVar5 = (double)FUN_001f9a5c(&local_a0);
    if (2.2250738585072014e-308 <= dVar5) {
      dVar8 = dVar4 * 2.220446049250313e-16;
      dVar3 = dVar8 + (dVar3 * ABS(local_c0 * dVar2 - local_68 * dVar1)) /
                      (dVar4 - (local_68 + local_c0));
      dVar4 = SQRT(dVar5) * 7.771561172376096e-16;
      if (dVar3 <= dVar4) {
        uVar7 = 0x3ff0000000000000;
        local_b8 = 1.0 / SQRT(dVar5);
        uVar6 = FUN_001fa24c(&local_b8,&local_a0);
        *unaff_x19 = uVar6;
        unaff_x19[1] = uVar7;
        unaff_x19[2] = dVar8;
      }
      return dVar3 <= dVar4;
    }
  }
  return false;
}

