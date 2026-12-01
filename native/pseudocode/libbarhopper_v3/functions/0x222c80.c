// rea decompile_all
// name: FUN_00222c80
// address: 0x222c80
// body: available
// range: 0x222c80-0x222cc3 inclusive
// range: 0x222cfc-0x222d8f inclusive
// range: 0x222de8-0x222e0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x222e08 to 0x1c9d54 FUN_001c9d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00222c80(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  uint extraout_w8;
  uint extraout_w8_00;
  long extraout_x8;
  undefined8 *extraout_x8_00;
  undefined8 *extraout_x8_01;
  long extraout_x8_02;
  undefined8 *puVar6;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined8 local_50;
  undefined4 local_48;
  
  uVar3 = FUN_00228fb8((param_2 - param_1) / 0xc);
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00222cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00222cc4 + (ulong)(byte)(&DAT_0014308d)[extraout_x8] * 4))(1);
    return;
  }
  FUN_002292f4(uVar3,(long)unaff_x20 + 0xc);
  FUN_00222a88();
  iVar9 = 0;
  puVar6 = extraout_x8_00;
  puVar1 = (undefined8 *)((long)unaff_x20 + 0x24);
  puVar8 = unaff_x20 + 3;
  do {
    puVar7 = puVar1;
    uVar5 = (uint)puVar6;
    uVar2 = puVar7 == unaff_x19;
    if ((bool)uVar2) {
LAB_00222df0:
      FUN_001dd318(puVar7 == unaff_x19 | uVar5);
      FUN_001c9d54(extraout_w8_00 & 1);
      return;
    }
    uVar4 = FUN_00229150();
    puVar6 = extraout_x8_01;
    if ((uVar4 & 1) != 0) {
      FUN_00229314();
      do {
        auVar10 = FUN_00229278((long)unaff_x20 + (long)puVar8);
        if ((bool)uVar2) {
          puVar6 = unaff_x20;
          goto LAB_00222d64;
        }
        FUN_002294a0(auVar10._0_8_,auVar10._8_8_,extraout_x8_02 + 0xc);
        uVar4 = FUN_00222a44();
        puVar8 = (undefined8 *)((long)puVar8 + -0xc);
      } while ((uVar4 & 1) != 0);
      puVar6 = (undefined8 *)((long)unaff_x20 + (long)puVar8 + 0x24);
LAB_00222d64:
      iVar9 = iVar9 + 1;
      *puVar6 = local_50;
      *(undefined4 *)(puVar6 + 1) = local_48;
      if (iVar9 == 8) {
        FUN_002292c8((long)puVar7 + 0xc);
        uVar5 = extraout_w8;
        goto LAB_00222df0;
      }
    }
    puVar1 = (undefined8 *)((long)puVar7 + 0xc);
    puVar8 = puVar7;
  } while( true );
}

