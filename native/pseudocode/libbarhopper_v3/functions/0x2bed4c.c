// rea decompile_all
// name: FUN_002bed4c
// address: 0x2bed4c
// body: available
// range: 0x2bed4c-0x2bf067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bed4c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xe] = 0;
  puVar13 = param_1 + 0xc;
  param_1[0xd] = 0;
  *puVar13 = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0x18] = *param_2;
  uVar14 = param_2[1];
  uVar8 = param_2[3];
  param_1[0x1a] = param_2[2];
  param_1[0x19] = uVar14;
  param_1[0x1b] = uVar8;
  param_1[0x1c] = param_3;
  uVar3 = *(undefined1 *)((long)param_2 + 0x22);
  uVar4 = *(undefined2 *)(param_2 + 4);
  param_1[0x1e] = param_3;
  *(undefined1 *)((long)param_1 + 0xea) = uVar3;
  *(undefined2 *)(param_1 + 0x1d) = uVar4;
  param_1[0xd] = param_1[0x1a];
  *puVar13 = param_1[0x19];
  lVar9 = param_1[0x1b];
  param_1[0xe] = lVar9;
  param_1[0x10] = lVar9;
  param_1[0x11] = 1;
  if (0 < lVar9) {
    iVar12 = 0x3f;
    if (1L << ((LZCOUNT(lVar9) ^ 0x3fU) & 0x3f) != lVar9) {
      iVar12 = 0x40;
    }
    uVar5 = iVar12 - (int)LZCOUNT(lVar9);
    uVar10 = (ulong)(uVar5 + 0x40);
    uVar11 = 0;
    if (uVar10 != 0) {
      uVar11 = 1L >> (-uVar10 & 0x3f);
    }
    uVar2 = 1L << (uVar10 & 0x3f);
    lVar7 = 0;
    if ((long)(uVar10 - 0x40) < 0) {
      uVar2 = uVar11;
      lVar7 = 1L << ((ulong)uVar5 & 0x3f);
    }
    lVar7 = FUN_0048d0d4(lVar7,uVar2,lVar9,0);
    iVar12 = uVar5 - 1;
    if (iVar12 == 0 || (int)uVar5 < 1) {
      iVar12 = 0;
    }
    else {
      uVar5 = 1;
    }
    param_1[0x14] = lVar7 + 1;
    *(uint *)(param_1 + 0x15) = uVar5;
    *(int *)((long)param_1 + 0xac) = iVar12;
  }
  lVar7 = param_1[0xd] * lVar9;
  param_1[0xf] = lVar7;
  if (0 < lVar7) {
    iVar12 = 0x3f;
    if (1L << ((LZCOUNT(lVar7) ^ 0x3fU) & 0x3f) != lVar7) {
      iVar12 = 0x40;
    }
    uVar5 = iVar12 - (int)LZCOUNT(lVar7);
    uVar10 = (ulong)(uVar5 + 0x40);
    uVar11 = 0;
    if (uVar10 != 0) {
      uVar11 = 1L >> (-uVar10 & 0x3f);
    }
    uVar2 = 1L << (uVar10 & 0x3f);
    lVar6 = 0;
    if ((long)(uVar10 - 0x40) < 0) {
      uVar2 = uVar11;
      lVar6 = 1L << ((ulong)uVar5 & 0x3f);
    }
    lVar7 = FUN_0048d0d4(lVar6,uVar2,lVar7,0);
    iVar12 = uVar5 - 1;
    if (iVar12 == 0 || (int)uVar5 < 1) {
      iVar12 = 0;
    }
    else {
      uVar5 = 1;
    }
    param_1[0x12] = lVar7 + 1;
    *(uint *)(param_1 + 0x13) = uVar5;
    *(int *)((long)param_1 + 0x9c) = iVar12;
  }
  param_1[0x1f] = param_3;
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((long)param_2 + 0x31);
  param_1[0x21] = param_1[param_2[5] + 0xc];
  param_1[0x22] = 1;
  param_1[0x23] = param_2[5];
  param_1[0x24] = 0;
  uVar11 = param_2[5];
  if (((uint)uVar11 < 2) && (param_1[0x22] = lVar9, (uVar11 & 0xffffffff) == 0)) {
    lVar7 = 0xd;
    do {
      lVar9 = param_1[lVar7] * lVar9;
      param_1[0x22] = lVar9;
      bVar1 = lVar7 != 0xd;
      lVar7 = lVar7 + -1;
    } while (bVar1);
  }
  uVar3 = *(undefined1 *)((long)param_2 + 0x3a);
  uVar4 = *(undefined2 *)(param_2 + 7);
  param_1[0x26] = param_3;
  *(undefined1 *)((long)param_1 + 0x12a) = uVar3;
  *(undefined2 *)(param_1 + 0x25) = uVar4;
  lVar9 = param_1[0xe];
  param_1[2] = lVar9;
  param_1[1] = param_1[0xd];
  *param_1 = *puVar13;
  param_1[4] = lVar9;
  param_1[5] = 1;
  if (0 < lVar9) {
    iVar12 = 0x3f;
    if (1L << ((LZCOUNT(lVar9) ^ 0x3fU) & 0x3f) != lVar9) {
      iVar12 = 0x40;
    }
    uVar5 = iVar12 - (int)LZCOUNT(lVar9);
    uVar10 = (ulong)(uVar5 + 0x40);
    uVar11 = 0;
    if (uVar10 != 0) {
      uVar11 = 1L >> (-uVar10 & 0x3f);
    }
    uVar2 = 1L << (uVar10 & 0x3f);
    lVar7 = 0;
    if ((long)(uVar10 - 0x40) < 0) {
      uVar2 = uVar11;
      lVar7 = 1L << ((ulong)uVar5 & 0x3f);
    }
    lVar7 = FUN_0048d0d4(lVar7,uVar2,lVar9,0);
    iVar12 = uVar5 - 1;
    if (iVar12 == 0 || (int)uVar5 < 1) {
      iVar12 = 0;
    }
    else {
      uVar5 = 1;
    }
    param_1[8] = lVar7 + 1;
    *(uint *)(param_1 + 9) = uVar5;
    *(int *)((long)param_1 + 0x4c) = iVar12;
  }
  lVar9 = param_1[1] * lVar9;
  param_1[3] = lVar9;
  if (0 < lVar9) {
    iVar12 = 0x3f;
    if (1L << ((LZCOUNT(lVar9) ^ 0x3fU) & 0x3f) != lVar9) {
      iVar12 = 0x40;
    }
    uVar5 = iVar12 - (int)LZCOUNT(lVar9);
    uVar10 = (ulong)(uVar5 + 0x40);
    uVar11 = 0;
    if (uVar10 != 0) {
      uVar11 = 1L >> (-uVar10 & 0x3f);
    }
    uVar2 = 1L << (uVar10 & 0x3f);
    lVar7 = 0;
    if ((long)(uVar10 - 0x40) < 0) {
      uVar2 = uVar11;
      lVar7 = 1L << ((ulong)uVar5 & 0x3f);
    }
    lVar9 = FUN_0048d0d4(lVar7,uVar2,lVar9,0);
    iVar12 = uVar5 - 1;
    if (iVar12 == 0 || (int)uVar5 < 1) {
      iVar12 = 0;
    }
    else {
      uVar5 = 1;
    }
    param_1[6] = lVar9 + 1;
    *(uint *)(param_1 + 7) = uVar5;
    *(int *)((long)param_1 + 0x3c) = iVar12;
  }
  return;
}

