// rea decompile_all
// name: FUN_00211710
// address: 0x211710
// body: available
// range: 0x211710-0x211753 inclusive
// range: 0x211784-0x21180f inclusive
// range: 0x211864-0x21188f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00211710(long param_1,long param_2)

{
  long lVar1;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar2;
  ulong uVar3;
  uint extraout_w8;
  long extraout_x8;
  long unaff_x19;
  undefined8 *unaff_x21;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  uVar2 = FUN_00213ad4(param_2 - param_1 >> 4);
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00211750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&UNK_00211754 + (ulong)(byte)(&DAT_00142c28)[extraout_x8] * 4))(1);
    return uVar3;
  }
  FUN_00213dbc(uVar2,unaff_x19 + 0x10);
  FUN_00211568();
  lVar5 = 0;
  iVar6 = 0;
  puVar4 = (undefined8 *)(unaff_x19 + 0x30);
  do {
    if (puVar4 == unaff_x21) {
LAB_0021186c:
      FUN_00213e4c();
      return (ulong)(extraout_w8 & 1);
    }
    auVar9 = FUN_00213c44();
    if ((auVar9._0_8_ & 1) != 0) {
      uVar8 = puVar4[1];
      uVar2 = *puVar4;
      lVar7 = lVar5;
      do {
        lVar1 = unaff_x19 + lVar7;
        *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(lVar1 + 0x28);
        *(undefined8 *)(lVar1 + 0x30) = *(undefined8 *)(lVar1 + 0x20);
        if (lVar7 == -0x20) break;
        FUN_0020cc00(auVar9._0_8_,auVar9._8_8_,lVar1 + 0x10);
        auVar9 = FUN_002114e0();
        lVar7 = lVar7 + -0x10;
      } while ((auVar9._0_8_ & 1) != 0);
      iVar6 = iVar6 + 1;
      *(undefined8 *)(lVar1 + 0x28) = uVar8;
      *(undefined8 *)(lVar1 + 0x20) = uVar2;
      if (iVar6 == 8) {
        FUN_002140e4(puVar4 + 2);
        goto LAB_0021186c;
      }
    }
    puVar4 = puVar4 + 2;
    lVar5 = lVar5 + 0x10;
  } while( true );
}

