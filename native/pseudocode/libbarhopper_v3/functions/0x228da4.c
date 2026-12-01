// rea decompile_all
// name: FUN_00228da4
// address: 0x228da4
// body: available
// range: 0x228da4-0x228de3 inclusive
// range: 0x228e04-0x228e8f inclusive
// range: 0x228eb8-0x228ed7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00228da4(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  uint extraout_w8;
  long extraout_x8;
  undefined4 *extraout_x8_00;
  undefined4 *extraout_x8_01;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *unaff_x19;
  undefined4 *unaff_x20;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  long lVar12;
  
  uVar3 = FUN_00228fb8(param_2 - param_1 >> 2);
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00228de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00228de4 + (ulong)(byte)(&DAT_001430c3)[extraout_x8] * 4))(1);
    return;
  }
  FUN_002292f4(uVar3,unaff_x20 + 1);
  FUN_00228bc0();
  iVar11 = 0;
  lVar12 = 0xc;
  puVar7 = extraout_x8_00;
  puVar9 = unaff_x20 + 2;
  puVar10 = unaff_x20 + 3;
  do {
    uVar5 = (uint)puVar7;
    if (puVar10 == unaff_x19) {
LAB_00228ec0:
      FUN_00213934(puVar10 == unaff_x19 | uVar5);
      return;
    }
    uVar1 = *puVar10;
    uVar8 = *puVar9;
    uVar4 = FUN_00229070();
    puVar7 = extraout_x8_01;
    if ((uVar4 & 1) != 0) {
      lVar6 = lVar12;
      do {
        lVar2 = lVar6 + -4;
        *(undefined4 *)((long)unaff_x20 + lVar6) = uVar8;
        if (lVar2 == 0) {
          puVar7 = unaff_x20;
          goto LAB_00228e70;
        }
        uVar8 = *(undefined4 *)((long)unaff_x20 + lVar6 + -8);
        uVar4 = FUN_00229070();
        lVar6 = lVar2;
      } while ((uVar4 & 1) != 0);
      puVar7 = (undefined4 *)((long)unaff_x20 + lVar2);
LAB_00228e70:
      iVar11 = iVar11 + 1;
      *puVar7 = uVar1;
      if (iVar11 == 8) {
        FUN_002292c8(puVar10 + 1);
        uVar5 = extraout_w8;
        goto LAB_00228ec0;
      }
    }
    lVar12 = lVar12 + 4;
    puVar9 = puVar10;
    puVar10 = puVar10 + 1;
  } while( true );
}

