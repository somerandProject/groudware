// rea decompile_all
// name: FUN_002270c8
// address: 0x2270c8
// body: available
// range: 0x2270c8-0x227107 inclusive
// range: 0x227130-0x2271c3 inclusive
// range: 0x2271ec-0x22720b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002270c8(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined1 in_ZR;
  undefined1 in_CY;
  ulong uVar3;
  uint uVar4;
  uint extraout_w8;
  long extraout_x8;
  undefined4 *extraout_x8_00;
  undefined4 *extraout_x8_01;
  undefined4 *puVar5;
  undefined4 *unaff_x19;
  undefined4 *unaff_x20;
  undefined4 *puVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  
  FUN_00228fb8(param_2 - param_1 >> 2);
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00227104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00227108 + (ulong)(byte)(&DAT_001430ab)[extraout_x8] * 4))(1);
    return;
  }
  FUN_0022934c();
  FUN_00226ed8();
  lVar7 = 0;
  iVar8 = 0;
  puVar6 = unaff_x20 + 3;
  puVar5 = extraout_x8_00;
  do {
    uVar4 = (uint)puVar5;
    if (puVar6 == unaff_x19) {
LAB_002271f4:
      FUN_00213934(puVar6 == unaff_x19 | uVar4);
      return;
    }
    uVar3 = FUN_00226eac();
    puVar5 = extraout_x8_01;
    if ((uVar3 & 1) != 0) {
      uVar1 = *puVar6;
      lVar2 = lVar7;
      do {
        lVar9 = lVar2;
        *(undefined4 *)((long)unaff_x20 + lVar9 + 0xc) =
             *(undefined4 *)((long)unaff_x20 + lVar9 + 8);
        if (lVar9 == -8) {
          puVar5 = unaff_x20;
          goto LAB_002271a4;
        }
        uVar3 = FUN_00226eac();
        lVar2 = lVar9 + -4;
      } while ((uVar3 & 1) != 0);
      puVar5 = (undefined4 *)((long)unaff_x20 + lVar9 + 8);
LAB_002271a4:
      iVar8 = iVar8 + 1;
      *puVar5 = uVar1;
      if (iVar8 == 8) {
        FUN_002292c8(puVar6 + 1);
        uVar4 = extraout_w8;
        goto LAB_002271f4;
      }
    }
    puVar6 = puVar6 + 1;
    lVar7 = lVar7 + 4;
  } while( true );
}

