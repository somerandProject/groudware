// rea decompile_all
// name: FUN_00453c20
// address: 0x453c20
// body: available
// range: 0x453c20-0x453e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00453c20(long param_1,ulong param_2,long param_3,long param_4,uint param_5,uint param_6,
            uint param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  lVar4 = 0x23ab1;
  lVar5 = param_4 % 0x23ab1;
  lVar6 = param_1 % 400 + (param_4 / 0x23ab1) * 400;
  lVar8 = lVar6 + -400;
  lVar10 = lVar5 + 0x23ab1;
  if (-1 < lVar5) {
    lVar8 = lVar6;
    lVar10 = lVar5;
  }
  lVar10 = lVar10 + param_3 % 0x23ab1;
  uVar7 = param_2 & 0xffffffff;
  lVar8 = lVar8 + (param_3 / 0x23ab1) * 400;
  if (lVar10 < 1) {
    if (-0x16d < lVar10) {
      lVar8 = lVar8 + -1;
      iVar3 = FUN_00453e20(lVar8,uVar7);
      lVar10 = lVar10 + iVar3;
      goto LAB_00453cd8;
    }
    lVar8 = lVar8 + -400;
  }
  else {
    if (lVar10 < 0x23ab2) goto LAB_00453cd8;
    lVar8 = lVar8 + 400;
    lVar4 = -0x23ab1;
  }
  lVar10 = lVar10 + lVar4;
LAB_00453cd8:
  if (0x16d < lVar10) {
    lVar4 = lVar8;
    if ('\x02' < (char)uVar7) {
      lVar4 = lVar8 + 1;
    }
    iVar2 = (int)lVar4 + (int)(lVar4 / 400) * -400;
    iVar3 = iVar2 + 400;
    if (-1 < iVar2) {
      iVar3 = iVar2;
    }
    while( true ) {
      lVar4 = 0x8eac;
      if (300 < iVar3 || iVar3 == 0) {
        lVar4 = 0x8ead;
      }
      if (lVar10 - lVar4 == 0 || lVar10 < lVar4) break;
      iVar2 = -300;
      if (iVar3 < 300) {
        iVar2 = 100;
      }
      lVar8 = lVar8 + 100;
      iVar3 = iVar2 + iVar3;
      lVar10 = lVar10 - lVar4;
    }
    while( true ) {
      iVar2 = FUN_00453e48(iVar3);
      lVar5 = lVar8;
      lVar4 = lVar10;
      if (lVar10 <= iVar2) break;
      lVar10 = lVar10 - iVar2;
      iVar2 = -0x18c;
      if (iVar3 < 0x18c) {
        iVar2 = 4;
      }
      lVar8 = lVar8 + 4;
      iVar3 = iVar2 + iVar3;
    }
    do {
      lVar10 = lVar4;
      lVar8 = lVar5;
      iVar3 = FUN_00453e20(lVar8,param_2 & 0xffffffff);
      lVar4 = lVar10 - iVar3;
      lVar5 = lVar8 + 1;
    } while (lVar4 != 0 && iVar3 <= lVar10);
  }
  if (0x1c < lVar10) {
    while (iVar3 = FUN_00453e7c(lVar8,uVar7), iVar3 < lVar10) {
      cVar1 = (char)uVar7 + '\x01';
      lVar10 = lVar10 - iVar3;
      if ('\f' < cVar1) {
        lVar8 = lVar8 + 1;
      }
      uVar9 = 1;
      if (cVar1 < '\r') {
        uVar9 = (int)uVar7 + 1;
      }
      uVar7 = (ulong)uVar9;
    }
  }
  auVar11._8_8_ =
       ((ulong)param_5 & 0xff) << 0x10 | ((ulong)param_6 & 0xff) << 0x18 |
       (ulong)(param_7 & 0xff) << 0x20 | (ulong)(uint)((int)lVar10 << 8) & 0xffff | uVar7 & 0xff;
  auVar11._0_8_ = (param_1 - param_1 % 400) + lVar8;
  return auVar11;
}

