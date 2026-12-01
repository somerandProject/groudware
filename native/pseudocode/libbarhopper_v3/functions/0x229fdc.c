// rea decompile_all
// name: FUN_00229fdc
// address: 0x229fdc
// body: available
// range: 0x229fdc-0x22a15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00229fdc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [24];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  FUN_0022e008();
  FUN_001fb58c();
  FUN_00213e74();
  FUN_0022e1f4();
  local_78 = FUN_0022deac();
  uStack_70 = param_2;
  local_68 = param_3;
  FUN_001fb430(&local_78);
  FUN_001fdab0();
  FUN_0022e200();
  local_a8 = FUN_001fdbac();
  uStack_a0 = param_2;
  local_98 = param_3;
  local_c0 = FUN_001fb58c();
  uStack_b8 = param_2;
  local_b0 = param_3;
  dVar7 = (double)FUN_001f988c(&local_a8,auStack_90);
  dVar8 = (double)FUN_001f988c(&local_c0,auStack_90);
  dVar9 = (double)FUN_001f9a5c(&local_78);
  dVar12 = (SQRT(dVar9) * 8.118802153517006 + 6.153480596427404e-15) * 1.1102230246251565e-16;
  dVar9 = (double)FUN_001f9a48(&local_a8);
  dVar10 = (double)FUN_001f9a48(&local_c0);
  dVar11 = -(dVar10 * dVar12);
  bVar1 = false;
  bVar2 = true;
  bVar3 = false;
  if (dVar7 < dVar9 * dVar12) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(dVar8) && !NAN(dVar11)) {
      bVar1 = dVar8 < dVar11;
      bVar2 = dVar8 == dVar11;
      bVar3 = false;
    }
  }
  if (bVar2 || bVar1 != bVar3) {
    uVar4 = FUN_0022df9c();
    uVar5 = FUN_0022df9c();
    if ((int)uVar4 <= (int)uVar5) {
      uVar5 = uVar4;
    }
    uVar6 = (ulong)uVar5;
  }
  else {
    bVar1 = true;
    if ((dVar7 <= -(dVar9 * dVar12)) && (bVar1 = false, !NAN(dVar8) && !NAN(dVar10 * dVar12))) {
      bVar1 = dVar8 < dVar10 * dVar12;
    }
    if (bVar1) {
      uVar4 = FUN_0022df9c();
      uVar5 = FUN_0022df9c();
      if ((int)uVar4 <= (int)uVar5) {
        uVar5 = uVar4;
      }
      uVar4 = FUN_0022dd08();
      if (uVar5 != uVar4) {
        uVar4 = 0;
      }
      uVar6 = (ulong)uVar4;
    }
    else {
      uVar6 = FUN_0022dd08();
    }
  }
  return uVar6;
}

