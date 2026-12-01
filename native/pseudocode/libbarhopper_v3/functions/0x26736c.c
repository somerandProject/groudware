// rea decompile_all
// name: FUN_0026736c
// address: 0x26736c
// body: available
// range: 0x26736c-0x2675d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026736c(ushort *param_1,uint *param_2,char *param_3,undefined8 param_4,undefined1 *param_5
                 )

{
  ushort uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  ushort uVar5;
  ushort uVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  
  uVar14 = *param_2;
  uVar7 = (ulong)uVar14;
  if ((int)uVar14 < 6) {
    if ((int)uVar14 < 1) {
      uVar14 = 1;
      goto LAB_00267414;
    }
    param_2 = param_2 + 2;
  }
  else {
    param_2 = *(uint **)(param_2 + 2);
  }
  if (uVar14 < 8) {
    uVar10 = 0;
    uVar14 = 1;
LAB_002673ec:
    lVar8 = uVar7 - uVar10;
    puVar9 = param_2 + uVar10;
    do {
      lVar8 = lVar8 + -1;
      uVar14 = *puVar9 * uVar14;
      puVar9 = puVar9 + 1;
    } while (lVar8 != 0);
  }
  else {
    uVar10 = uVar7 & 0xfffffff8;
    puVar9 = param_2 + 4;
    iVar13 = 1;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    uVar11 = uVar10;
    do {
      puVar2 = puVar9 + -4;
      puVar3 = puVar9 + -2;
      puVar4 = puVar9 + 2;
      uVar22 = *(undefined8 *)puVar9;
      uVar11 = uVar11 - 8;
      puVar9 = puVar9 + 8;
      iVar13 = (int)*(undefined8 *)puVar2 * iVar13;
      iVar15 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar15;
      iVar16 = (int)*(undefined8 *)puVar3 * iVar16;
      iVar17 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar17;
      iVar18 = (int)uVar22 * iVar18;
      iVar19 = (int)((ulong)uVar22 >> 0x20) * iVar19;
      iVar20 = (int)*(undefined8 *)puVar4 * iVar20;
      iVar21 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar21;
    } while (uVar11 != 0);
    uVar14 = iVar18 * iVar13 * iVar20 * iVar16 * iVar19 * iVar15 * iVar21 * iVar17;
    if (uVar10 != uVar7) goto LAB_002673ec;
  }
  if ((int)uVar14 < 1) {
    return;
  }
LAB_00267414:
  uVar7 = (ulong)uVar14;
  do {
    uVar14 = ((int)*param_3 - (uint)*param_1) * 0x80;
    if (((short)param_1[6] == -0x8000) && ((uVar14 & 0xffff) == 0x8000)) {
      sVar12 = 0x7fff;
      iVar13 = *(int *)(param_1 + 4);
    }
    else {
      iVar15 = (int)(short)uVar14 * (int)(short)param_1[6];
      iVar13 = 0x4000;
      if (iVar15 < 0) {
        iVar13 = -0x3fff;
      }
      iVar13 = iVar13 + iVar15;
      iVar15 = iVar13 + 0x7fff;
      if (-1 < iVar13) {
        iVar15 = iVar13;
      }
      sVar12 = (short)(iVar15 >> 0xf);
      iVar13 = *(int *)(param_1 + 4);
    }
    if (0 < iVar13) {
      uVar14 = (int)(short)uVar14 << (ulong)(iVar13 - 1U & 0x1f);
      if (0x7ffe < (int)uVar14) {
        uVar14 = 0x7fff;
      }
      if ((int)uVar14 < -0x7fff) {
        uVar14 = 0xffff8000;
      }
    }
    if (((uVar14 & 0xffff) == 0x8000) && (param_1[2] == 0x8000)) {
      uVar14 = 0x7fff;
      if (0 < iVar13) goto LAB_00267438;
LAB_002675a0:
      uVar6 = (ushort)uVar14;
      if ((iVar13 < 0) &&
         (uVar5 = (ushort)(-1L << ((ulong)(uint)-iVar13 & 0x3f)), uVar1 = uVar6 & (uVar5 ^ 0xffff),
         uVar6 = (ushort)((int)(short)uVar6 >> (-iVar13 & 0x1fU)),
         (int)((uVar14 >> 0xf & 1) + ((int)(short)~uVar5 >> 1)) < (int)(short)uVar1)) {
        uVar6 = uVar6 + 1;
      }
    }
    else {
      iVar16 = (int)(short)param_1[2] * (int)(short)uVar14;
      iVar15 = 0x4000;
      if (iVar16 < 0) {
        iVar15 = -0x3fff;
      }
      iVar15 = iVar15 + iVar16;
      iVar16 = iVar15 + 0x7fff;
      if (-1 < iVar15) {
        iVar16 = iVar15;
      }
      uVar14 = iVar16 >> 0xf;
      if (iVar13 < 1) goto LAB_002675a0;
LAB_00267438:
      uVar14 = -(uVar14 >> 0xf & 1) & 0xfffe0000 | (uVar14 & 0xffff) << 1;
      if (0x7ffe < (int)uVar14) {
        uVar14 = 0x7fff;
      }
      if ((int)uVar14 < -0x7fff) {
        uVar14 = 0xffff8000;
      }
      uVar6 = (ushort)uVar14;
    }
    iVar15 = ((int)(short)uVar6 + 0x8000U >> 1) * (int)sVar12;
    iVar13 = iVar15 + 0x7fff;
    if (-1 < iVar15) {
      iVar13 = iVar15;
    }
    uVar14 = iVar13 >> 0xf;
    uVar6 = (ushort)(-1L << ((ulong)(uint)-*(int *)(param_1 + 8) & 0x3f));
    iVar13 = (uint)param_1[1] + ((int)uVar14 >> (-*(int *)(param_1 + 8) & 0x1fU));
    if ((int)((uVar14 >> 0xf & 1) + ((int)(short)~uVar6 >> 1)) <
        (int)(short)((ushort)uVar14 & (uVar6 ^ 0xffff))) {
      iVar13 = iVar13 + 1;
    }
    if (0x7e < (short)iVar13) {
      iVar13 = 0x7f;
    }
    if ((short)iVar13 < -0x7f) {
      iVar13 = -0x80;
    }
    uVar7 = uVar7 - 1;
    *param_5 = (char)iVar13;
    param_3 = param_3 + 1;
    param_5 = param_5 + 1;
    if (uVar7 == 0) {
      return;
    }
  } while( true );
}

