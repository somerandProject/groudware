// rea decompile_all
// name: FUN_00211f18
// address: 0x211f18
// body: available
// range: 0x211f18-0x211f5f inclusive
// range: 0x211f80-0x212017 inclusive
// range: 0x212048-0x21205f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21205c to 0x214168 FUN_00214168 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00211f18(long param_1,long param_2)

{
  long lVar1;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar2;
  ulong uVar3;
  long extraout_x8;
  long unaff_x19;
  long unaff_x21;
  long lVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_70 [32];
  
  uVar2 = FUN_00213ad4((param_2 - param_1) / 0x18);
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00211f5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00211f60 + (ulong)(byte)(&DAT_00142c34)[extraout_x8] * 4))(1);
    return;
  }
  lVar4 = unaff_x19 + 0x30;
  FUN_00213dbc(uVar2,unaff_x19 + 0x18);
  FUN_00211db4();
  iVar5 = 0;
  do {
    if (unaff_x19 + 0x48 == unaff_x21) {
LAB_00212050:
      FUN_00213e4c();
      FUN_001c9d5c();
      FUN_00214168();
      return;
    }
    uVar3 = FUN_00213ac4();
    if ((uVar3 & 1) != 0) {
      FUN_002137f4();
      do {
        lVar1 = unaff_x19 + lVar4;
        auVar6 = FUN_001bc3a4(lVar1 + 0x48,lVar1 + 0x30);
        if (lVar4 == -0x30) break;
        FUN_0020cc00(auVar6._0_8_,auVar6._8_8_,lVar1 + 0x18);
        uVar3 = FUN_00211d70();
        lVar4 = lVar4 + -0x18;
      } while ((uVar3 & 1) != 0);
      FUN_001bc3a4();
      iVar5 = iVar5 + 1;
      FUN_001ab3e8(auStack_70);
      if (iVar5 == 8) {
        FUN_002140e4(unaff_x19 + 0x60);
        goto LAB_00212050;
      }
    }
    FUN_00213e28();
  } while( true );
}

