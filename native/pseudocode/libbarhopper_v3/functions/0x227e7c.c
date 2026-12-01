// rea decompile_all
// name: FUN_00227e7c
// address: 0x227e7c
// body: available
// range: 0x227e7c-0x227ebb inclusive
// range: 0x227ef4-0x227f97 inclusive
// range: 0x227ff0-0x228013 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x228010 to 0x1c9d54 FUN_001c9d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00227e7c(long param_1,long param_2)

{
  long lVar1;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar2;
  ulong uVar3;
  uint uVar4;
  uint extraout_w8;
  uint extraout_w8_00;
  long extraout_x8;
  undefined4 *extraout_x8_00;
  undefined4 *extraout_x8_01;
  undefined4 *puVar5;
  undefined8 *unaff_x19;
  undefined4 *unaff_x20;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  undefined4 local_48;
  undefined4 uStack_44;
  
  uVar2 = FUN_00228fb8(param_2 - param_1 >> 3);
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00227eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00227ebc + (ulong)(byte)(&DAT_001430b1)[extraout_x8] * 4))(1);
    return;
  }
  FUN_002292f4(uVar2,unaff_x20 + 2);
  FUN_00227c94();
  lVar8 = 0;
  iVar9 = 0;
  puVar6 = (undefined8 *)(unaff_x20 + 6);
  puVar5 = extraout_x8_00;
  do {
    uVar4 = (uint)puVar5;
    if (puVar6 == unaff_x19) {
LAB_00227ff8:
      FUN_001dd318(puVar6 == unaff_x19 | uVar4);
      FUN_001c9d54(extraout_w8_00 & 1);
      return;
    }
    uVar3 = FUN_00229158();
    puVar5 = extraout_x8_01;
    if ((uVar3 & 1) != 0) {
      uVar2 = *puVar6;
      lVar1 = lVar8;
      do {
        lVar7 = lVar1;
        *(undefined4 *)((long)unaff_x20 + lVar7 + 0x18) =
             *(undefined4 *)((long)unaff_x20 + lVar7 + 0x10);
        *(undefined4 *)((long)unaff_x20 + lVar7 + 0x1c) =
             *(undefined4 *)((long)unaff_x20 + lVar7 + 0x14);
        if (lVar7 == -0x10) {
          puVar5 = unaff_x20;
          goto LAB_00227f70;
        }
        uVar3 = FUN_00227c5c();
        lVar1 = lVar7 + -8;
      } while ((uVar3 & 1) != 0);
      puVar5 = (undefined4 *)((long)unaff_x20 + lVar7 + 0x10);
LAB_00227f70:
      local_48 = (undefined4)uVar2;
      uStack_44 = (undefined4)((ulong)uVar2 >> 0x20);
      iVar9 = iVar9 + 1;
      *puVar5 = local_48;
      puVar5[1] = uStack_44;
      if (iVar9 == 8) {
        FUN_002292c8(puVar6 + 1);
        uVar4 = extraout_w8;
        goto LAB_00227ff8;
      }
    }
    puVar6 = puVar6 + 1;
    lVar8 = lVar8 + 8;
  } while( true );
}

