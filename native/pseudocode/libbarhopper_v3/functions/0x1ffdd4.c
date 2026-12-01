// rea decompile_all
// name: FUN_001ffdd4
// address: 0x1ffdd4
// body: available
// range: 0x1ffdd4-0x1fff0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ffdd4(undefined8 *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  double local_28;
  
  dVar5 = *(double *)(param_2 + 8);
  dVar3 = *(double *)(param_2 + 0x10);
  if (dVar5 <= dVar3) {
    bVar1 = 0.0 <= dVar5 + dVar3;
    if (bVar1) {
      dVar3 = -dVar5;
    }
    uVar7 = 0x3ff0000000000002;
    local_50 = 0xbff0000000000000;
    if (bVar1) {
      local_50 = 0x3ff0000000000000;
    }
    local_60 = 0;
    uStack_58 = 0;
    FUN_001fb05c((dVar3 + 1.5707963267948966) * 1.0000000000000004,auStack_48,&local_60);
    dVar3 = (double)FUN_001ff384(param_2 + 0x18);
    uVar6 = 0x401921fb54442d18;
    if (dVar3 < 6.283185307179586) {
      FUN_001ffb28(param_2);
      local_60 = FUN_0020009c();
      uStack_58 = uVar6;
      local_50 = uVar7;
      FUN_001fb05c(0,param_1,&local_60);
      for (iVar2 = 0; iVar2 != 4; iVar2 = iVar2 + 1) {
        FUN_002000b4();
        local_60 = FUN_0020009c();
        uStack_58 = uVar6;
        local_50 = uVar7;
        FUN_001faf5c(param_1,&local_60);
      }
      if ((double)param_1[4] * 0.5 < local_28 * 0.5) {
        return;
      }
    }
    auVar4 = FUN_00200090(&DAT_004941a8,uStack_30);
    *(undefined1 (*) [16])(param_1 + 3) = auVar4;
    param_1[2] = uStack_38;
    param_1[1] = local_40;
  }
  else {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = &PTR_FUN_004941b8;
    param_1[1] = 0x3ff0000000000000;
    param_1[4] = 0xbff0000000000000;
  }
  return;
}

