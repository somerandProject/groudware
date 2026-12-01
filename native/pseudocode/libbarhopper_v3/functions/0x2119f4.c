// rea decompile_all
// name: FUN_002119f4
// address: 0x2119f4
// body: available
// range: 0x2119f4-0x211c57 inclusive
// range: 0x211ce8-0x211d6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x211c54 to 0x1fdc00 FUN_001fdc00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002119f4(void)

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
  long unaff_x20;
  ulong unaff_x21;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong unaff_x24;
  ulong uVar12;
  ulong unaff_x27;
  uint unaff_w28;
  undefined4 unaff_000040e4;
  undefined1 auVar13 [16];
  
  FUN_00214010();
LAB_00211a14:
  uVar9 = unaff_x21 - 0x18;
LAB_00211a20:
  FUN_00213d84();
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00211c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ulong)(byte)(&DAT_00142c2e)[extraout_x9] * 4 + 0x211c4c))();
    return;
  }
  if ((long)extraout_x8 < 0xa8) {
    lVar11 = unaff_x20 + 0x30;
    FUN_00213d44();
    FUN_00211db4();
    goto LAB_00211d04;
  }
  uVar4 = extraout_x8 == unaff_x27;
  if ((long)extraout_x8 < (long)unaff_x27) {
    lVar11 = (ulong)(((uint)extraout_x8 & 0xffff) / 0x30) * (ulong)unaff_w28;
    FUN_00213890();
    FUN_00211db4();
  }
  else {
    lVar11 = (extraout_x8 / 0x30) * CONCAT44(unaff_000040e4,unaff_w28);
    FUN_002138a0();
    FUN_00211e9c();
  }
  uVar10 = unaff_x20 + lVar11;
  FUN_00213ab0();
  uVar5 = FUN_00211d70();
  if ((uVar5 & 1) == 0) {
    uVar5 = unaff_x21 - 0x30;
    do {
      uVar12 = uVar5;
      uVar6 = FUN_0021411c();
      if ((bool)uVar4) {
        FUN_00214104();
        uVar5 = FUN_00211d70();
        if ((uVar5 & 1) != 0) {
          uVar5 = unaff_x20 + 0x18;
          goto LAB_00211bcc;
        }
        uVar5 = unaff_x20 + 0x30;
        goto LAB_00211ba4;
      }
      uVar7 = FUN_00213ac4(uVar6,uVar12);
      uVar5 = uVar12 - 0x18;
    } while ((uVar7 & 1) == 0);
    FUN_001d2d74();
    unaff_x24 = (ulong)((int)unaff_x24 + 1);
  }
  else {
    uVar12 = uVar9;
  }
  uVar5 = unaff_x20 + 0x18;
  uVar7 = uVar5;
  if (uVar5 < uVar12) {
    while( true ) {
      uVar5 = uVar7 - 0x18;
      do {
        uVar7 = uVar5;
        uVar5 = uVar7 + 0x18;
        uVar8 = FUN_00213ac4();
      } while ((uVar8 & 1) != 0);
      uVar7 = uVar7 + 0x30;
      do {
        uVar12 = uVar12 - 0x18;
        uVar8 = FUN_00213ac4();
      } while ((uVar8 & 1) == 0);
      if (uVar12 < uVar5) break;
      FUN_001d2d74(uVar5,uVar12);
      FUN_00213d50();
    }
    unaff_x27 = 0x5da9;
  }
  in_CY = uVar10 <= uVar5;
  cVar2 = SBORROW8(uVar5,uVar10);
  cVar3 = (long)(uVar5 - uVar10) < 0;
  in_ZR = uVar5 == uVar10;
  if (!(bool)in_ZR) {
    FUN_00213dcc();
    uVar12 = FUN_00211d70();
    if ((uVar12 & 1) != 0) {
      FUN_001d2d74(uVar5,uVar10);
      unaff_x24 = (ulong)((int)unaff_x24 + 1);
    }
  }
  if ((int)unaff_x24 == 0) {
    FUN_002138b0();
    uVar10 = FUN_00211f18();
    FUN_0021397c(uVar5 + 0x18);
    uVar12 = FUN_00211f18();
    if ((uVar12 & 1) != 0) goto LAB_00211c28;
    if ((uVar10 & 1) != 0) goto LAB_00211a20;
  }
  FUN_00213b7c();
  if (cVar3 == cVar2) {
    FUN_0021397c(uVar5 + 0x18);
    FUN_002119f4();
    unaff_x21 = uVar5;
    goto LAB_00211a14;
  }
  FUN_002138b0();
  FUN_002119f4();
  goto LAB_00211a20;
LAB_00211d04:
  if (unaff_x20 + 0x48U == unaff_x21) {
LAB_00211c4c:
    FUN_001d8ce4();
    FUN_001fdc00();
    return;
  }
  uVar9 = FUN_00213ac4();
  if ((uVar9 & 1) != 0) {
    FUN_002137f4();
    do {
      lVar1 = unaff_x20 + lVar11;
      auVar13 = FUN_001bc3a4(lVar1 + 0x48,lVar1 + 0x30);
      if (lVar11 == -0x30) break;
      FUN_002140d8(auVar13._0_8_,auVar13._8_8_,lVar1 + 0x18);
      uVar9 = FUN_00211d70();
      lVar11 = lVar11 + -0x18;
    } while ((uVar9 & 1) != 0);
    FUN_001bc3a4();
    FUN_00214160();
  }
  FUN_00213e28();
  goto LAB_00211d04;
LAB_00211ba4:
  if (unaff_x21 == uVar5) goto LAB_00211c4c;
  uVar10 = FUN_00213fa8();
  if ((uVar10 & 1) != 0) goto LAB_00211bc0;
  uVar5 = uVar5 + 0x18;
  goto LAB_00211ba4;
LAB_00211bc0:
  FUN_001d2d74(uVar5 - 0x18,uVar9);
LAB_00211bcc:
  if (uVar5 == uVar9) goto LAB_00211c4c;
  unaff_x24 = uVar9;
  while( true ) {
    do {
      uVar12 = uVar5;
      uVar10 = FUN_00213ac4();
      uVar5 = uVar12 + 0x18;
    } while ((uVar10 & 1) == 0);
    do {
      unaff_x24 = unaff_x24 - 0x18;
      uVar10 = FUN_00213fa8();
    } while ((uVar10 & 1) != 0);
    in_ZR = uVar12 == unaff_x24;
    in_CY = 1;
    if (unaff_x24 <= uVar12) break;
    FUN_001d2d74(uVar12,unaff_x24);
  }
  goto LAB_00211a20;
LAB_00211c28:
  unaff_x21 = uVar5;
  if ((uVar10 & 1) != 0) goto LAB_00211c4c;
  goto LAB_00211a14;
}

