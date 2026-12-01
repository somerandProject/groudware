// rea decompile_all
// name: FUN_00216310
// address: 0x216310
// body: available
// range: 0x216310-0x21658f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00216310(long *param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int extraout_var;
  int extraout_var_00;
  long *plVar14;
  long *plVar15;
  uint extraout_var_01;
  ulong uVar16;
  uint uVar17;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  plVar2 = *(long **)(*param_1 + 0x28);
  plVar3 = *(long **)(*param_1 + 0x30);
  if (plVar2 == plVar3) {
    bVar4 = true;
  }
  else {
    uVar5 = FUN_0020502c(*plVar2,plVar2);
    uVar6 = FUN_0020502c(*plVar3,plVar3);
    if (uVar5 == uVar6) {
      uVar1 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
      for (uVar6 = 0; uVar6 != uVar1; uVar6 = uVar6 + 1) {
        puVar12 = (undefined8 *)FUN_0021c2f8(*plVar2,plVar2);
        puVar13 = (undefined8 *)FUN_0021c2f8(*plVar3,plVar3);
        iVar7 = FUN_0021c32c(*puVar12,puVar12);
        iVar8 = FUN_0021c32c(*puVar13,puVar13);
        if (iVar7 != iVar8) goto LAB_00216448;
        uVar9 = FUN_0021c394(*puVar12,puVar12);
        uVar10 = FUN_0021c394(*puVar13,puVar13);
        if (uVar9 != uVar10) goto LAB_00216448;
        iVar8 = FUN_0020502c(*puVar12,puVar12);
        iVar11 = FUN_0020502c(*puVar13,puVar13);
        if (iVar8 != iVar11) goto LAB_00216448;
        if (iVar7 != 0) {
          uVar10 = 0;
          while ((uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU)) != uVar10) {
            FUN_0021c304(*puVar12,puVar12);
            FUN_0021c304(*puVar13,puVar13);
            uVar10 = uVar10 + 1;
            if (extraout_var != extraout_var_00) goto LAB_00216448;
          }
        }
      }
      for (uVar6 = 0; uVar6 != uVar1; uVar6 = uVar6 + 1) {
        plVar14 = (long *)FUN_0021c2f8(*plVar2,plVar2);
        plVar15 = (long *)(**(code **)(*plVar3 + 0x18))(plVar3,uVar6);
        uVar10 = FUN_0021c394(*plVar14,plVar14);
        for (uVar9 = 0; uVar9 != (uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU)); uVar9 = uVar9 + 1)
        {
          (**(code **)(*plVar14 + 0x38))(plVar14,uVar9);
          for (uVar17 = 0;
              (extraout_var_01 & ((int)extraout_var_01 >> 0x1f ^ 0xffffffffU)) != uVar17;
              uVar17 = uVar17 + 1) {
            (**(code **)(*plVar14 + 0x40))(auStack_90,plVar14,uVar9,uVar17);
            (**(code **)(*plVar15 + 0x40))(auStack_c0,plVar15,uVar9,uVar17);
            uVar16 = FUN_001f3cec(auStack_90,auStack_c0);
            if (((uVar16 & 1) != 0) ||
               (uVar16 = FUN_001f3cec(auStack_78,auStack_a8), (uVar16 & 1) != 0)) goto LAB_00216584;
          }
        }
      }
LAB_00216584:
      bVar4 = (int)uVar5 <= (int)uVar6;
    }
    else {
LAB_00216448:
      bVar4 = false;
    }
  }
  return bVar4;
}

