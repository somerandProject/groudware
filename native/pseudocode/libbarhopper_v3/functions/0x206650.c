// rea decompile_all
// name: FUN_00206650
// address: 0x206650
// body: available
// range: 0x206650-0x2067bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00206650(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  if (param_2 == 0) {
    dVar10 = -6.283185307179586;
    uVar13 = 0;
  }
  else {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    auVar15 = FUN_002067c0(param_1,param_2,&local_88);
    uVar7 = auVar15._8_8_;
    if (uVar7 == 0) {
      dVar10 = 6.283185307179586;
    }
    else {
      uVar5 = FUN_002069ac();
      iVar6 = auVar15._8_4_;
      iVar8 = (int)uVar5;
      iVar9 = (int)(uVar5 >> 0x20);
      iVar4 = (iVar8 + iVar6) - iVar9;
      iVar3 = 0;
      if (iVar6 != 0) {
        iVar3 = iVar4 / iVar6;
      }
      iVar4 = iVar4 - iVar3 * iVar6;
      iVar3 = iVar4 - iVar6;
      if (-1 < iVar3) {
        iVar4 = iVar3;
      }
      if (-1 < iVar8 - iVar6) {
        iVar8 = iVar8 - iVar6;
      }
      FUN_00206d74(iVar8,auVar15._0_8_ + (long)iVar4 * 0x18);
      dVar10 = (double)FUN_00206d88();
      dVar14 = 0.0;
      for (; 1 < (int)uVar7; uVar7 = (ulong)((int)uVar7 - 1)) {
        iVar8 = (int)uVar5;
        uVar1 = (iVar9 - iVar6) + iVar8;
        iVar4 = iVar8;
        if (-1 < iVar8 - iVar6) {
          iVar4 = iVar8 - iVar6;
        }
        uVar2 = iVar8 + iVar9;
        if (-1 < (int)uVar1) {
          uVar2 = uVar1;
        }
        FUN_00206d74(uVar2,auVar15._0_8_ + (long)iVar4 * 0x18);
        dVar11 = (double)FUN_00206d88();
        dVar12 = dVar10 + dVar14 + dVar11;
        dVar14 = dVar14 + dVar11 + (dVar10 - dVar12);
        uVar5 = (ulong)(uint)(iVar8 + iVar9);
        dVar10 = dVar12;
      }
      dVar10 = (double)NEON_fminnm((dVar10 + dVar14) * (double)iVar9,0x401921fb54442d17);
      if (dVar10 <= -6.283185307179585) {
        dVar10 = -6.283185307179585;
      }
    }
    uVar13 = 0;
    FUN_001ab3e8(&local_88);
  }
  auVar15._8_8_ = uVar13;
  auVar15._0_8_ = dVar10;
  return auVar15;
}

