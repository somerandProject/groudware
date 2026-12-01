// rea decompile_all
// name: FUN_001c2570
// address: 0x1c2570
// body: available
// range: 0x1c2570-0x1c290b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c2570(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar11;
  long extraout_x9;
  long extraout_x9_00;
  long lVar12;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long local_78;
  long lStack_70;
  
  iVar3 = *(int *)*param_1;
  uVar4 = ((int *)*param_1)[1];
  iVar9 = 0xb;
  if (iVar3 != 5) {
    iVar9 = 0xe;
  }
  iVar1 = iVar9 + uVar4 * 4;
  FUN_001bdb2c(&local_78,(long)iVar1);
  if (iVar3 == 5) {
    for (uVar10 = 0; uVar10 < (ulong)(lStack_70 - local_78 >> 2); uVar10 = uVar10 + 1) {
      *(int *)(local_78 + uVar10 * 4) = (int)uVar10;
    }
  }
  else {
    uVar5 = iVar1 / 2;
    uVar17 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
    iVar14 = (iVar1 + ((int)(uVar5 - 1) / 0xf) * 2 + 1) / 2;
    uVar10 = 0;
    iVar6 = iVar14 + 1;
    uVar13 = uVar17;
    while( true ) {
      uVar13 = uVar13 - 4;
      iVar14 = iVar14 + -1;
      if ((uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) == uVar10) break;
      uVar2 = (uint)uVar10 / 0xf;
      *(uint *)(local_78 + uVar13) = iVar14 - uVar2;
      *(uint *)(local_78 + uVar17 + uVar10 * 4) = (uint)uVar10 + iVar6 + uVar2;
      uVar10 = uVar10 + 1;
    }
  }
  iVar6 = FUN_001c3060(*param_1);
  FUN_001c290c(param_2,(long)iVar6,0);
  iVar6 = 9;
  if (iVar3 != 5) {
    iVar6 = 0xc;
  }
  uVar5 = (iVar9 + uVar4 * 4) - 1;
  iVar9 = 0;
  for (uVar10 = 0; uVar10 != (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)); uVar10 = uVar10 + 1) {
    uVar2 = iVar6 + (uVar4 - (int)uVar10) * 4;
    for (uVar13 = 0; uVar13 != (uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)); uVar13 = uVar13 + 1) {
      uVar19 = (ulong)(uint)((int)uVar13 + (int)(uVar10 << 1));
      lVar15 = (long)(int)(iVar1 + ((int)uVar10 << 1 ^ 0xffffffffU)) - uVar13;
      uVar17 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
      for (lVar16 = 0; lVar16 != 2; lVar16 = lVar16 + 1) {
        uVar18 = (ulong)(uint)(iVar9 + (int)lVar16);
        uVar7 = FUN_001c2538(param_1,*(undefined4 *)(local_78 + uVar18 * 4),
                             *(undefined4 *)(local_78 + uVar19 * 4));
        if ((uVar7 & 1) == 0) {
          FUN_001c2fe4(*param_2);
        }
        else {
          FUN_001c2ff0();
        }
        uVar8 = FUN_001c2fc4();
        FUN_001c2538(uVar8,*(undefined4 *)(extraout_x8 + uVar19 * 4),
                     *(undefined4 *)(extraout_x8 + uVar17));
        uVar7 = FUN_001c2fd4(*param_2);
        if ((uVar7 & 1) == 0) {
          FUN_001c2fe4();
        }
        else {
          FUN_001c2ff0();
        }
        uVar8 = FUN_001c2fc4();
        FUN_001c2538(uVar8,*(undefined4 *)(extraout_x8_00 + uVar17),
                     *(undefined4 *)(extraout_x8_00 + lVar15 * 4));
        uVar7 = FUN_001c2fd4(*param_2);
        if ((uVar7 & 1) == 0) {
          FUN_001c2fe4();
        }
        else {
          FUN_001c2ff0();
        }
        uVar8 = FUN_001c2fc4();
        FUN_001c2538(uVar8,*(undefined4 *)(extraout_x8_01 + lVar15 * 4),
                     *(undefined4 *)(extraout_x8_01 + uVar18 * 4));
        uVar7 = FUN_001c2fd4(*param_2);
        if ((uVar7 & 1) == 0) {
          FUN_001c2fe4();
          lVar11 = extraout_x8_03;
          lVar12 = extraout_x9_00;
          uVar8 = extraout_x10_00;
        }
        else {
          FUN_001c2ff0();
          lVar11 = extraout_x8_02;
          lVar12 = extraout_x9;
          uVar8 = extraout_x10;
        }
        *(undefined8 *)(lVar11 + lVar12 * 8) = uVar8;
        uVar17 = uVar17 - 4;
      }
    }
    iVar9 = iVar9 + 2;
    uVar5 = uVar5 - 2;
  }
  FUN_001ab3e8(&local_78);
  return;
}

