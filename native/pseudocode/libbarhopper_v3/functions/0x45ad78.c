// rea decompile_all
// name: thunk_FUN_0045a2bc
// address: 0x45ad78
// body: available
// range: 0x45ad78-0x45ad7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_0045a2bc(undefined8 param_1,undefined8 param_2,long param_3)

{
  bool bVar1;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar2;
  long *plVar3;
  int iVar4;
  long extraout_x1;
  ulong uVar5;
  long extraout_x8;
  long lVar6;
  long *extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  long extraout_x10;
  long lVar7;
  uint unaff_w20;
  long unaff_x23;
  ulong unaff_x24;
  ulong unaff_x26;
  ulong uVar8;
  undefined1 auVar9 [16];
  int aiStack_d8 [26];
  
  if (param_3 == 0) goto LAB_0045a404;
  FUN_0045b4f8();
  FUN_0045a0e0();
  FUN_0045b728();
  if ((bool)in_CY && !(bool)in_ZR) {
LAB_0045a38c:
    while( true ) {
      plVar3 = (long *)FUN_0045a4a8();
      unaff_x24 = unaff_x24 & 0xffffffff00000000;
      if (*plVar3 == unaff_x23) break;
      FUN_00230e1c(aiStack_d8 + 0x1a,*plVar3,0xffffffffffffffff);
      FUN_0045b51c();
      FUN_0045a1f4();
      FUN_0045b6c0();
      plVar3 = extraout_x9;
      lVar7 = extraout_x10;
      for (lVar6 = extraout_x8; lVar6 != 0; lVar6 = lVar6 + -1) {
        *plVar3 = lVar7;
        lVar7 = *(long *)(lVar7 + (ulong)*(byte *)(lVar7 + 0xf) * 8 + 8);
        plVar3 = plVar3 + 1;
      }
      aiStack_d8[0] = unaff_w20 + 1;
    }
    FUN_0045b5d8(unaff_x24);
  }
  else {
    FUN_0045b680();
    FUN_0045b668();
    FUN_0045a428();
    if (extraout_x1 != 0) {
      uVar2 = FUN_0045b4d4();
      if (unaff_w20 == 0) {
        auVar9._8_8_ = unaff_x26 & 0xffffffff;
        auVar9._0_8_ = uVar2;
      }
      else {
        uVar5 = unaff_x26 & 0xffffffff;
        uVar8 = (ulong)unaff_w20;
        do {
          uVar2 = *(undefined8 *)(aiStack_d8 + uVar8 * 2);
          auVar9._8_8_ = uVar5;
          auVar9._0_8_ = uVar2;
          iVar4 = (int)uVar5;
          if (iVar4 != 1) {
            if (iVar4 == 2) {
              FUN_0045b470(uVar2);
              auVar9 = FUN_0045a170();
              goto LAB_0045a35c;
            }
            if (iVar4 != 0) goto LAB_0045a35c;
            FUN_0045b638();
            uVar2 = extraout_x9_00;
            while (0 < (int)uVar2) {
              FUN_0045b650();
              uVar2 = extraout_x9_01;
            }
            goto LAB_0045a384;
          }
          FUN_0045b470(uVar2);
          auVar9 = FUN_0045b370();
          *(long *)(aiStack_d8 + uVar8 * 2) = auVar9._0_8_;
LAB_0045a35c:
          uVar5 = auVar9._8_8_;
          bVar1 = 1 < (long)uVar8;
          uVar8 = uVar8 - 1;
        } while (bVar1);
      }
      FUN_0045b714(auVar9._0_8_,auVar9._8_8_);
      FUN_0045b108();
LAB_0045a384:
      FUN_0045b6d8();
      goto LAB_0045a38c;
    }
    FUN_0045b4ac();
  }
  FUN_0045a1f4();
LAB_0045a404:
  FUN_0045b57c();
  return;
}

