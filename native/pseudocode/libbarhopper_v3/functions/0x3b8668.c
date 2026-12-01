// rea decompile_all
// name: FUN_003b8668
// address: 0x3b8668
// body: available
// range: 0x3b8668-0x3b89d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b8668(uint param_1,uint param_2,undefined4 param_3,long *param_4,long param_5,
                 undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar5;
  undefined8 *extraout_x9;
  undefined8 *puVar6;
  long *plVar7;
  long *extraout_x10;
  long *extraout_x10_00;
  long *extraout_x10_01;
  long *extraout_x10_02;
  long *extraout_x10_03;
  int iVar8;
  int iVar9;
  long extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  ulong uVar10;
  ulong extraout_x13;
  undefined8 *extraout_x14;
  ulong uVar11;
  ulong extraout_x15;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  uVar1 = (int)param_1 >> 0x1f;
  if ((int)param_2 < 5) {
    if (param_2 == 4) {
      uVar13 = (ulong)(param_1 & (uVar1 ^ 0xffffffff));
      iVar9 = param_1 * 2;
      for (lVar12 = 0; uVar13 * 2 != lVar12; lVar12 = lVar12 + 2) {
        puVar2 = (undefined8 *)(param_5 + lVar12 * 8);
        *puVar2 = *(undefined8 *)*param_4;
        puVar2[1] = *(undefined8 *)(*param_4 + 8);
        iVar8 = iVar9 + (int)lVar12;
        *(undefined8 *)(param_5 + (long)iVar8 * 8) = *(undefined8 *)(*param_4 + 0x10);
        *(undefined8 *)(param_5 + (long)(iVar8 + 1) * 8) = *(undefined8 *)(*param_4 + 0x18);
        param_4 = param_4 + 1;
      }
      FUN_003b8c78(iVar9,param_3,param_5);
      FUN_003b8c78(iVar9,param_3,param_5 + (long)(int)param_1 * 0x10);
      while (uVar13 != 0) {
        uVar14 = FUN_003b8c60();
        *(undefined8 *)(*extraout_x10_03 + 8) = uVar14;
        *(undefined8 *)(*extraout_x10_03 + 0x10) = *(undefined8 *)(param_5 + (long)iVar9 * 8);
        iVar8 = iVar9 + 1;
        iVar9 = iVar9 + 2;
        *(undefined8 *)(*extraout_x10_03 + 0x18) = *(undefined8 *)(param_5 + (long)iVar8 * 8);
      }
    }
    else if (param_2 == 2) {
      uVar13 = (ulong)(param_1 & (uVar1 ^ 0xffffffff));
      for (lVar12 = 0; uVar13 * 0x10 != lVar12; lVar12 = lVar12 + 0x10) {
        *(undefined8 *)(param_5 + lVar12) = *(undefined8 *)*param_4;
        ((undefined8 *)(param_5 + lVar12))[1] = *(undefined8 *)(*param_4 + 8);
        param_4 = param_4 + 1;
      }
      FUN_003b481c(param_1 << 1,param_3,param_5,param_6,param_7);
      while (uVar13 != 0) {
        uVar14 = FUN_003b8c60();
        *(undefined8 *)(*extraout_x10_02 + 8) = uVar14;
      }
    }
  }
  else {
    puVar2 = (undefined8 *)(param_5 + 8);
    lVar12 = (ulong)(param_1 & (uVar1 ^ 0xffffffff)) * 2;
    plVar3 = param_4;
    uVar10 = (ulong)(param_1 << 1);
    puVar6 = puVar2;
    uVar11 = (ulong)(param_1 << 2);
    for (uVar13 = 0; uVar13 < param_2; uVar13 = uVar13 + 8) {
      for (lVar4 = 0; lVar12 != lVar4; lVar4 = lVar4 + 2) {
        puVar6[-1] = *(undefined8 *)(*plVar3 + uVar13 * 8);
        *puVar6 = *(undefined8 *)(*plVar3 + (uVar13 | 1) * 8);
        iVar9 = (int)lVar4;
        iVar8 = (int)uVar10 + iVar9;
        *(undefined8 *)(param_5 + (long)iVar8 * 8) = *(undefined8 *)(*plVar3 + (uVar13 | 2) * 8);
        *(undefined8 *)(param_5 + (long)(iVar8 + 1) * 8) =
             *(undefined8 *)(*plVar3 + (uVar13 | 3) * 8);
        iVar8 = (int)uVar11 + iVar9;
        *(undefined8 *)(param_5 + (long)iVar8 * 8) = *(undefined8 *)(*plVar3 + (uVar13 | 4) * 8);
        *(undefined8 *)(param_5 + (long)(iVar8 + 1) * 8) =
             *(undefined8 *)(*plVar3 + (uVar13 | 5) * 8);
        iVar9 = param_1 * 6 + iVar9;
        *(undefined8 *)(param_5 + (long)iVar9 * 8) = *(undefined8 *)(*plVar3 + (uVar13 | 6) * 8);
        *(undefined8 *)(param_5 + (long)(iVar9 + 1) * 8) =
             *(undefined8 *)(*plVar3 + (uVar13 | 7) * 8);
        plVar3 = plVar3 + 1;
        puVar6 = puVar6 + 2;
      }
      auVar15 = FUN_003b8c98();
      FUN_003b481c(auVar15._0_8_,auVar15._8_8_,param_5,param_6);
      auVar15 = FUN_003b8c98();
      FUN_003b8c90(auVar15._0_8_,auVar15._8_8_,param_5 + (long)(int)param_1 * 0x10);
      auVar15 = FUN_003b8c98();
      FUN_003b8c90(auVar15._0_8_,auVar15._8_8_,param_5 + (long)(int)param_1 * 0x20);
      auVar15 = FUN_003b8c98();
      FUN_003b8c90(auVar15._0_8_,auVar15._8_8_,param_5 + (long)(int)param_1 * 0x30);
      lVar4 = 0;
      plVar3 = param_4;
      puVar5 = puVar2;
      plVar7 = param_4;
      uVar10 = (ulong)(param_1 << 1);
      puVar6 = puVar2;
      uVar11 = (ulong)(param_1 << 2);
      while (lVar12 != lVar4) {
        *(undefined8 *)(*plVar7 + uVar13 * 8) = puVar5[-1];
        *(undefined8 *)(*plVar7 + (uVar13 | 1) * 8) = *puVar5;
        uVar14 = FUN_003b8c38();
        *(undefined8 *)(extraout_x11 + (uVar13 | 2) * 8) = uVar14;
        *(undefined8 *)(*extraout_x10 + (uVar13 | 3) * 8) =
             *(undefined8 *)(param_5 + (long)extraout_w12 * 8);
        uVar14 = FUN_003b8c38();
        *(undefined8 *)(extraout_x11_00 + (uVar13 | 4) * 8) = uVar14;
        *(undefined8 *)(*extraout_x10_00 + (uVar13 | 5) * 8) =
             *(undefined8 *)(param_5 + (long)extraout_w12_00 * 8);
        uVar14 = FUN_003b8c38(extraout_x8 + 2);
        *(undefined8 *)(extraout_x11_01 + (uVar13 | 6) * 8) = uVar14;
        plVar7 = extraout_x10_01 + 1;
        *(undefined8 *)(*extraout_x10_01 + (uVar13 | 7) * 8) =
             *(undefined8 *)(param_5 + (long)extraout_w12_01 * 8);
        lVar4 = extraout_x8_00;
        puVar5 = extraout_x9;
        uVar10 = extraout_x13;
        puVar6 = extraout_x14;
        uVar11 = extraout_x15;
      }
    }
  }
  return;
}

