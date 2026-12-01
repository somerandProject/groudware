// rea decompile_all
// name: FUN_001fb764
// address: 0x1fb764
// body: available
// range: 0x1fb764-0x1fb8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001fb764(double param_1,double param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,double *param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 local_a0;
  double dStack_98;
  double local_90;
  undefined8 local_88;
  double dStack_80;
  double local_78;
  undefined8 local_70;
  double dStack_68;
  double local_60;
  undefined8 local_58;
  double dStack_50;
  double local_48;
  
  dVar1 = param_2;
  local_58 = FUN_001fb58c(param_5,param_6);
  dStack_50 = dVar1;
  local_48 = (double)param_3;
  dVar1 = (double)FUN_001f9a5c(&local_58);
  dVar3 = (param_1 + param_2 + dVar1) * 1.0547118733938987e-15 + 3.944304526105059e-31;
  dVar5 = ABS(param_1 - param_2);
  if (dVar5 < dVar1 + dVar3) {
    local_58 = FUN_001fc18c(param_5,param_6);
    dStack_50 = dVar3;
    local_48 = dVar5;
    dVar1 = (double)FUN_001f9a5c(&local_58);
    dVar3 = (double)FUN_001f988c(param_4,&local_58);
    dVar4 = *param_7;
    if (dVar3 * dVar3 <= dVar1 * dVar4) {
      local_70 = FUN_001fb430(&local_58,param_4);
      dStack_68 = dVar4;
      local_60 = dVar5;
      local_88 = FUN_001fb58c(param_5,param_4);
      dStack_80 = dVar4;
      local_78 = dVar5;
      dVar2 = (double)FUN_001f988c(&local_88,&local_70);
      if (dVar2 < 0.0) {
        local_a0 = FUN_001fb58c(param_6,param_4);
        dStack_98 = dVar4;
        local_90 = dVar5;
        dVar5 = (double)FUN_001f988c(&local_a0,&local_70);
        if (0.0 < dVar5) {
          dVar5 = (double)FUN_001f9a5c(&local_70);
          dVar5 = 1.0 - SQRT(dVar5 / dVar1);
          dVar1 = (dVar3 * dVar3) / dVar1 + dVar5 * dVar5;
          if (dVar1 < *param_7) {
            dVar1 = (double)NEON_fminnm(dVar1,0x4010000000000000);
            *param_7 = dVar1;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

