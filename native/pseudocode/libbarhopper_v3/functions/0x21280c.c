// rea decompile_all
// name: FUN_0021280c
// address: 0x21280c
// body: available
// range: 0x21280c-0x212853 inclusive
// range: 0x212874-0x21291f inclusive
// range: 0x212974-0x21299f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0021280c(long param_1,long param_2)

{
  long lVar1;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar2;
  ulong uVar3;
  uint extraout_w8;
  long extraout_x8;
  long unaff_x19;
  long unaff_x21;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_80 [48];
  
  uVar2 = FUN_00213ad4((param_2 - param_1) / 0x30);
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00212850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&UNK_00212854 + (ulong)(byte)(&DAT_00142c40)[extraout_x8] * 4))(1);
    return uVar3;
  }
  FUN_00213dbc(uVar2,unaff_x19 + 0x30);
  FUN_002126a8();
  lVar6 = 0;
  iVar7 = 0;
  lVar4 = unaff_x19 + 0x90;
  do {
    if (lVar4 == unaff_x21) {
LAB_0021297c:
      FUN_00213e4c();
      return (ulong)(extraout_w8 & 1);
    }
    uVar3 = FUN_00213acc();
    if ((uVar3 & 1) != 0) {
      FUN_002121a0(auStack_80,lVar4);
      lVar5 = lVar6;
      do {
        lVar1 = unaff_x19 + lVar5;
        auVar8 = FUN_002129f4(lVar1 + 0x90,lVar1 + 0x60);
        if (lVar5 == -0x60) break;
        FUN_0020cc00(auVar8._0_8_,auVar8._8_8_,lVar1 + 0x30);
        uVar3 = thunk_FUN_002138c0();
        lVar5 = lVar5 + -0x30;
      } while ((uVar3 & 1) != 0);
      FUN_002129f4();
      iVar7 = iVar7 + 1;
      FUN_0020e93c(auStack_80);
      if (iVar7 == 8) {
        FUN_002140e4(lVar4 + 0x30);
        goto LAB_0021297c;
      }
    }
    lVar4 = lVar4 + 0x30;
    lVar6 = lVar6 + 0x30;
  } while( true );
}

