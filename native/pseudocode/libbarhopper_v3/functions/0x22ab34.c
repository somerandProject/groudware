// rea decompile_all
// name: FUN_0022ab34
// address: 0x22ab34
// body: available
// range: 0x22ab34-0x22aed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0022ab34(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_w8;
  uint extraout_w9;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  undefined8 local_b8;
  double dStack_b0;
  double local_a8;
  undefined8 local_a0;
  double dStack_98;
  double local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  local_a0 = FUN_001fb58c(param_6,param_7);
  dStack_98 = (double)param_2;
  local_90 = (double)param_3;
  local_b8 = FUN_001fbe44(param_6,param_7);
  dStack_b0 = (double)param_2;
  local_a8 = (double)param_3;
  local_88 = FUN_001fb430(&local_a0,&local_b8);
  uStack_80 = param_2;
  local_78 = param_3;
  dVar4 = (double)FUN_001f9a5c(&local_88);
  dVar12 = SQRT(dVar4);
  dVar13 = (dVar12 * 6.964101615137754 + 6.153480596427404e-15) * 1.1102230246251565e-16;
  dVar18 = (param_1 * -0.25 + 1.0) * param_1 * dVar4;
  FUN_0022aed8(param_4,param_6,param_7,&local_c0);
  FUN_0022dffc(param_4,&local_b8);
  dVar5 = (double)FUN_0022ddc4();
  dVar9 = ABS(dVar5);
  dVar10 = dVar13 * SQRT(local_c0);
  dVar11 = dVar18 - dVar5 * dVar5;
  dVar15 = dVar18 * 6.661338147750939e-16 +
           dVar5 * dVar5 * 1.3322676295501878e-15 + dVar10 * (dVar9 + dVar9 + dVar10);
  dVar16 = dVar11 - dVar15;
  if (0.0 <= dVar16) {
    FUN_0022aed8(param_5,param_6,param_7,&local_c8);
    FUN_0022dffc(param_5,&local_b8);
    dVar6 = (double)FUN_0022ddc4();
    dVar7 = dVar18 - dVar6 * dVar6;
    dVar19 = ABS(dVar6);
    dVar13 = dVar13 * SQRT(local_c8);
    dVar20 = dVar18 * 6.661338147750939e-16 +
             dVar6 * dVar6 * 1.3322676295501878e-15 + dVar13 * (dVar19 + dVar19 + dVar13);
    dVar18 = dVar7 - dVar20;
    if (0.0 <= dVar18) {
      dVar11 = SQRT(dVar11);
      dVar7 = SQRT(dVar7);
      dVar8 = param_1 * -0.5 + 1.0;
      dVar16 = dVar11 * 1.6653345369377348e-16 + (dVar15 * 0.5) / SQRT(dVar16);
      dVar17 = dVar8 * (dVar7 - dVar11);
      dVar14 = ABS(dVar17);
      dVar15 = dVar14 * 3.3306690738754696e-16;
      dVar11 = (double)FUN_00213e74(dVar8 * (dVar16 + dVar7 * 1.6653345369377348e-16 +
                                                      (dVar20 * 0.5) / SQRT(dVar18)));
      dVar11 = dVar15 + dVar11;
      FUN_001fb58c();
      local_b8 = FUN_00213e74();
      dStack_b0 = dVar15;
      local_a8 = dVar16;
      local_e0 = FUN_001fbe44();
      dStack_d8 = dVar15;
      local_d0 = dVar16;
      local_a0 = FUN_001fb430(&local_b8,&local_e0);
      dStack_98 = dVar15;
      local_90 = dVar16;
      dVar15 = (double)FUN_001f9a48(&local_a0);
      dVar16 = (double)FUN_001f988c(&local_a0,&local_88);
      dVar16 = dVar16 * 0.5;
      dVar12 = dVar12 * dVar15 * 1.1062375032830644e-15 + (dVar12 + dVar15) * 3.4158679198689225e-31
      ;
      dVar11 = dVar11 + dVar12;
      dVar14 = dVar14 - dVar16;
      if (-dVar11 <= dVar14) {
        if (-dVar12 <= dVar16) {
          if (dVar16 <= dVar12) {
            return 3;
          }
          FUN_00213e74();
          dVar12 = (double)FUN_001f988c();
          dVar5 = dVar4 * dVar12 - dVar5 * dVar6;
          dVar4 = dVar4 * 1.7763568394002505e-15 +
                  (dVar9 * 1.4432899320127035e-15 + dVar10) * dVar19 + (dVar9 + dVar10) * dVar13;
          if (-dVar4 < dVar5) {
            bVar1 = true;
            if ((dVar11 < dVar14) && (bVar1 = false, !NAN(dVar5) && !NAN(dVar4))) {
              bVar1 = dVar5 < dVar4;
            }
            if (bVar1) {
              return 3;
            }
            return (uint)(dVar17 <= 0.0);
          }
          return 2;
        }
        uVar2 = FUN_00229e14(0x4000000000000000,param_4,param_6);
        FUN_001fdbac(0x4000000000000000);
        uVar3 = FUN_00229e14();
        if (-1 < (int)(uVar3 & uVar2)) {
          bVar1 = uVar2 == 1;
          FUN_0022e01c((int)uVar2 < 1);
          uVar2 = extraout_w9;
          if (bVar1) {
            uVar2 = extraout_w8;
          }
          return uVar2;
        }
      }
      return 2;
    }
  }
  return 3;
}

