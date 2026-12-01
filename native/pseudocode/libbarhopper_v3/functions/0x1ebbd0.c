// rea decompile_all
// name: FUN_001ebbd0
// address: 0x1ebbd0
// body: available
// range: 0x1ebbd0-0x1ebccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ebbd0(byte *param_1,byte *param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  
  uVar2 = param_3 - 2;
  pbVar3 = param_1;
  if (1 < (int)param_3) {
    if ((uVar2 < 0x1e) ||
       ((lVar1 = (ulong)(uVar2 & 0xfffffffe) + 2, param_2 < param_1 + lVar1 &&
        (param_1 < param_2 + lVar1 * 2)))) {
      iVar4 = 0;
    }
    else {
      uVar5 = (ulong)((uVar2 >> 1) + 1);
      uVar6 = uVar5 & 0xfffffff0;
      pbVar7 = param_2 + 0x20;
      iVar4 = (int)uVar6 << 1;
      pbVar3 = param_1 + uVar6 * 2;
      param_2 = param_2 + uVar6 * 4;
      param_1 = param_1 + 0x10;
      uVar8 = uVar6;
      do {
        bVar9 = *param_1;
        bVar17 = param_1[1];
        bVar10 = param_1[2];
        bVar18 = param_1[3];
        bVar11 = param_1[4];
        bVar19 = param_1[5];
        bVar12 = param_1[6];
        bVar20 = param_1[7];
        bVar13 = param_1[8];
        bVar21 = param_1[9];
        bVar14 = param_1[10];
        bVar22 = param_1[0xb];
        bVar15 = param_1[0xc];
        bVar23 = param_1[0xd];
        bVar16 = param_1[0xe];
        bVar24 = param_1[0xf];
        bVar32 = param_1[-0xf];
        bVar25 = param_1[-0xe];
        bVar33 = param_1[-0xd];
        bVar26 = param_1[-0xc];
        bVar34 = param_1[-0xb];
        bVar27 = param_1[-10];
        bVar35 = param_1[-9];
        bVar28 = param_1[-8];
        bVar36 = param_1[-7];
        bVar29 = param_1[-6];
        bVar37 = param_1[-5];
        bVar30 = param_1[-4];
        bVar38 = param_1[-3];
        bVar31 = param_1[-2];
        bVar39 = param_1[-1];
        uVar8 = uVar8 - 0x10;
        *(ushort *)(pbVar7 + -0x20) = *(short *)(pbVar7 + -0x20) + (ushort)param_1[-0x10];
        *(ushort *)(pbVar7 + -0x1e) = *(short *)(pbVar7 + -0x1e) + (ushort)bVar32;
        *(ushort *)(pbVar7 + -0x1c) = *(short *)(pbVar7 + -0x1c) + (ushort)bVar25;
        *(ushort *)(pbVar7 + -0x1a) = *(short *)(pbVar7 + -0x1a) + (ushort)bVar33;
        *(ushort *)(pbVar7 + -0x18) = *(short *)(pbVar7 + -0x18) + (ushort)bVar26;
        *(ushort *)(pbVar7 + -0x16) = *(short *)(pbVar7 + -0x16) + (ushort)bVar34;
        *(ushort *)(pbVar7 + -0x14) = *(short *)(pbVar7 + -0x14) + (ushort)bVar27;
        *(ushort *)(pbVar7 + -0x12) = *(short *)(pbVar7 + -0x12) + (ushort)bVar35;
        *(ushort *)(pbVar7 + -0x10) = *(short *)(pbVar7 + -0x10) + (ushort)bVar28;
        *(ushort *)(pbVar7 + -0xe) = *(short *)(pbVar7 + -0xe) + (ushort)bVar36;
        *(ushort *)(pbVar7 + -0xc) = *(short *)(pbVar7 + -0xc) + (ushort)bVar29;
        *(ushort *)(pbVar7 + -10) = *(short *)(pbVar7 + -10) + (ushort)bVar37;
        *(ushort *)(pbVar7 + -8) = *(short *)(pbVar7 + -8) + (ushort)bVar30;
        *(ushort *)(pbVar7 + -6) = *(short *)(pbVar7 + -6) + (ushort)bVar38;
        *(ushort *)(pbVar7 + -4) = *(short *)(pbVar7 + -4) + (ushort)bVar31;
        *(ushort *)(pbVar7 + -2) = *(short *)(pbVar7 + -2) + (ushort)bVar39;
        *(ushort *)pbVar7 = *(short *)pbVar7 + (ushort)bVar9;
        *(ushort *)(pbVar7 + 2) = *(short *)(pbVar7 + 2) + (ushort)bVar17;
        *(ushort *)(pbVar7 + 4) = *(short *)(pbVar7 + 4) + (ushort)bVar10;
        *(ushort *)(pbVar7 + 6) = *(short *)(pbVar7 + 6) + (ushort)bVar18;
        *(ushort *)(pbVar7 + 8) = *(short *)(pbVar7 + 8) + (ushort)bVar11;
        *(ushort *)(pbVar7 + 10) = *(short *)(pbVar7 + 10) + (ushort)bVar19;
        *(ushort *)(pbVar7 + 0xc) = *(short *)(pbVar7 + 0xc) + (ushort)bVar12;
        *(ushort *)(pbVar7 + 0xe) = *(short *)(pbVar7 + 0xe) + (ushort)bVar20;
        *(ushort *)(pbVar7 + 0x10) = *(short *)(pbVar7 + 0x10) + (ushort)bVar13;
        *(ushort *)(pbVar7 + 0x12) = *(short *)(pbVar7 + 0x12) + (ushort)bVar21;
        *(ushort *)(pbVar7 + 0x14) = *(short *)(pbVar7 + 0x14) + (ushort)bVar14;
        *(ushort *)(pbVar7 + 0x16) = *(short *)(pbVar7 + 0x16) + (ushort)bVar22;
        *(ushort *)(pbVar7 + 0x18) = *(short *)(pbVar7 + 0x18) + (ushort)bVar15;
        *(ushort *)(pbVar7 + 0x1a) = *(short *)(pbVar7 + 0x1a) + (ushort)bVar23;
        *(ushort *)(pbVar7 + 0x1c) = *(short *)(pbVar7 + 0x1c) + (ushort)bVar16;
        *(ushort *)(pbVar7 + 0x1e) = *(short *)(pbVar7 + 0x1e) + (ushort)bVar24;
        pbVar7 = pbVar7 + 0x40;
        param_1 = param_1 + 0x20;
      } while (uVar8 != 0);
      if (uVar6 == uVar5) goto LAB_001ebc48;
    }
    do {
      iVar4 = iVar4 + 2;
      *(ushort *)param_2 = *(short *)param_2 + (ushort)*pbVar3;
      pbVar7 = pbVar3 + 1;
      pbVar3 = pbVar3 + 2;
      *(ushort *)(param_2 + 2) = *(short *)(param_2 + 2) + (ushort)*pbVar7;
      param_2 = param_2 + 4;
    } while (iVar4 < (int)(param_3 - 1));
  }
LAB_001ebc48:
  if ((param_3 & 1) != 0) {
    *(ushort *)param_2 = *(short *)param_2 + (ushort)*pbVar3;
  }
  return;
}

