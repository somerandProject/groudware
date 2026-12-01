// rea decompile_all
// name: FUN_002122fc
// address: 0x2122fc
// body: available
// range: 0x2122fc-0x212573 inclusive
// range: 0x212604-0x2126a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002122fc(long param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 in_ZR;
  undefined1 in_CY;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong extraout_x8;
  long extraout_x9;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong unaff_x24;
  long lVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_90 [48];
  
LAB_0021232c:
  uVar9 = param_2 - 0x30;
LAB_00212338:
  FUN_00213d84();
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00212560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ulong)(byte)(&DAT_00142c3a)[extraout_x9] * 4 + 0x212564))();
    return;
  }
  if ((long)extraout_x8 < 0x150) {
    FUN_00213d44(param_1,param_1 + 0x30);
    FUN_002126a8();
    lVar12 = 0;
    uVar9 = param_1 + 0x90;
    goto LAB_00212620;
  }
  uVar4 = extraout_x8 == 0xbb51;
  if ((long)extraout_x8 < 0xbb51) {
    uVar5 = (ulong)(((uint)extraout_x8 & 0xffff) / 0x60);
    FUN_00213890(param_1);
    FUN_002126a8();
  }
  else {
    uVar5 = extraout_x8 / 0x60;
    FUN_002138a0(param_1,param_1 + (extraout_x8 / 0xc0) * 0x30);
    FUN_00212790();
  }
  uVar10 = param_1 + uVar5 * 0x30;
  FUN_00213ab0();
  uVar5 = thunk_FUN_002138c0();
  if ((uVar5 & 1) == 0) {
    uVar5 = param_2 - 0x60;
    do {
      uVar13 = uVar5;
      uVar6 = FUN_0021411c();
      if ((bool)uVar4) {
        FUN_00214104();
        uVar5 = thunk_FUN_002138c0();
        if ((uVar5 & 1) == 0) {
          uVar5 = param_1 + 0x60;
          goto LAB_002124bc;
        }
        uVar5 = param_1 + 0x30;
        goto LAB_002124e4;
      }
      uVar7 = FUN_00213acc(uVar6,uVar13);
      uVar5 = uVar13 - 0x30;
    } while ((uVar7 & 1) == 0);
    FUN_002129a0(param_1,uVar13);
    unaff_x24 = (ulong)((int)unaff_x24 + 1);
  }
  else {
    uVar13 = uVar9;
  }
  uVar5 = param_1 + 0x30;
  uVar7 = uVar5;
  if (uVar5 < uVar13) {
    while( true ) {
      uVar5 = uVar7 - 0x30;
      do {
        uVar7 = uVar5;
        uVar5 = uVar7 + 0x30;
        uVar8 = FUN_00213acc(param_3,uVar5);
      } while ((uVar8 & 1) != 0);
      uVar7 = uVar7 + 0x60;
      do {
        uVar13 = uVar13 - 0x30;
        uVar8 = FUN_00213acc(param_3,uVar13);
      } while ((uVar8 & 1) == 0);
      if (uVar13 < uVar5) break;
      FUN_002129a0(uVar5,uVar13);
      FUN_00213d50();
    }
  }
  in_CY = uVar10 <= uVar5;
  cVar2 = SBORROW8(uVar5,uVar10);
  cVar3 = (long)(uVar5 - uVar10) < 0;
  in_ZR = uVar5 == uVar10;
  if (!(bool)in_ZR) {
    FUN_00213dcc();
    uVar13 = thunk_FUN_002138c0();
    if ((uVar13 & 1) != 0) {
      FUN_002129a0(uVar5,uVar10);
      unaff_x24 = (ulong)((int)unaff_x24 + 1);
    }
  }
  if ((int)unaff_x24 == 0) {
    FUN_002138b0();
    uVar10 = FUN_0021280c();
    FUN_0021397c(uVar5 + 0x30);
    uVar13 = FUN_0021280c();
    if ((uVar13 & 1) != 0) goto LAB_00212540;
    if ((uVar10 & 1) != 0) goto LAB_00212338;
  }
  FUN_00213b7c();
  if (cVar3 == cVar2) {
    FUN_0021397c(uVar5 + 0x30);
    FUN_002122fc();
    param_2 = uVar5;
    goto LAB_0021232c;
  }
  FUN_002138b0();
  FUN_002122fc();
  goto LAB_00212338;
LAB_00212620:
  if (uVar9 == param_2) {
LAB_00212564:
    FUN_002137dc();
    return;
  }
  uVar5 = FUN_00213acc(param_3,uVar9);
  if ((uVar5 & 1) != 0) {
    FUN_002121a0(auStack_90,uVar9);
    lVar11 = lVar12;
    do {
      lVar1 = param_1 + lVar11;
      auVar14 = FUN_002129f4(lVar1 + 0x90,lVar1 + 0x60);
      if (lVar11 == -0x60) {
        lVar11 = param_1;
        goto LAB_00212684;
      }
      FUN_002140d8(auVar14._0_8_,auVar14._8_8_,lVar1 + 0x30);
      uVar5 = thunk_FUN_002138c0();
      lVar11 = lVar11 + -0x30;
    } while ((uVar5 & 1) != 0);
    lVar11 = param_1 + lVar11 + 0x90;
LAB_00212684:
    FUN_002129f4(lVar11,auStack_90);
    FUN_0020e93c(auStack_90);
  }
  uVar9 = uVar9 + 0x30;
  lVar12 = lVar12 + 0x30;
  goto LAB_00212620;
LAB_002124bc:
  if (param_2 == uVar5) goto LAB_00212564;
  uVar10 = FUN_00213fb8();
  if ((uVar10 & 1) != 0) goto LAB_002124d8;
  uVar5 = uVar5 + 0x30;
  goto LAB_002124bc;
LAB_002124d8:
  FUN_002129a0(uVar5 - 0x30,uVar9);
LAB_002124e4:
  if (uVar5 == uVar9) goto LAB_00212564;
  unaff_x24 = uVar9;
  while( true ) {
    do {
      uVar13 = uVar5;
      uVar10 = FUN_00213acc(param_3,param_1);
      uVar5 = uVar13 + 0x30;
    } while ((uVar10 & 1) == 0);
    do {
      unaff_x24 = unaff_x24 - 0x30;
      uVar10 = FUN_00213fb8();
    } while ((uVar10 & 1) != 0);
    in_ZR = uVar13 == unaff_x24;
    in_CY = 1;
    if (unaff_x24 <= uVar13) break;
    FUN_002129a0(uVar13,unaff_x24);
  }
  goto LAB_00212338;
LAB_00212540:
  param_2 = uVar5;
  if ((uVar10 & 1) != 0) goto LAB_00212564;
  goto LAB_0021232c;
}

