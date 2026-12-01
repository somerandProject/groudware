// rea decompile_all
// name: FUN_002d2344
// address: 0x2d2344
// body: available
// range: 0x2d2344-0x2d24a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d2344(uint param_1,undefined8 param_2,undefined8 param_3,char *param_4,short param_5,
                 undefined8 param_6,char *param_7,undefined8 *param_8)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  ulong uVar15;
  undefined8 *puVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  undefined8 uVar21;
  
  sVar17 = (short)*param_7;
  sVar18 = (short)param_7[1];
  sVar19 = (short)param_7[2];
  sVar20 = (short)param_7[3];
  if ((int)param_1 < 8) {
    uVar12 = 0;
    if ((int)(param_1 - 4) < 0) goto LAB_002d2470;
  }
  else {
    uVar12 = param_1 - 8 >> 3;
    uVar15 = (ulong)(uVar12 + 1);
    puVar16 = param_8 + 8;
    pcVar11 = param_4;
    do {
      param_4 = pcVar11 + 8;
      uVar21 = *(undefined8 *)pcVar11;
      uVar15 = uVar15 - 1;
      iVar13 = (int)(short)(param_5 + (char)uVar21);
      iVar8 = (int)(short)(param_5 + (char)((ulong)uVar21 >> 8));
      iVar9 = (int)(short)(param_5 + (char)((ulong)uVar21 >> 0x10));
      iVar10 = (int)(short)(param_5 + (char)((ulong)uVar21 >> 0x18));
      iVar4 = (int)(short)(param_5 + (char)((ulong)uVar21 >> 0x20));
      iVar5 = (int)(short)(param_5 + (char)((ulong)uVar21 >> 0x28));
      iVar6 = (int)(short)(param_5 + (char)((ulong)uVar21 >> 0x30));
      iVar7 = (int)(short)(param_5 + (char)((ulong)uVar21 >> 0x38));
      puVar16[-7] = CONCAT44((int)((ulong)puVar16[-7] >> 0x20) + sVar20 * iVar13,
                             (int)puVar16[-7] + sVar19 * iVar13);
      puVar16[-8] = CONCAT44((int)((ulong)puVar16[-8] >> 0x20) + sVar18 * iVar13,
                             (int)puVar16[-8] + sVar17 * iVar13);
      puVar16[-5] = CONCAT44((int)((ulong)puVar16[-5] >> 0x20) + sVar20 * iVar8,
                             (int)puVar16[-5] + sVar19 * iVar8);
      puVar16[-6] = CONCAT44((int)((ulong)puVar16[-6] >> 0x20) + sVar18 * iVar8,
                             (int)puVar16[-6] + sVar17 * iVar8);
      puVar16[-3] = CONCAT44((int)((ulong)puVar16[-3] >> 0x20) + sVar20 * iVar9,
                             (int)puVar16[-3] + sVar19 * iVar9);
      puVar16[-4] = CONCAT44((int)((ulong)puVar16[-4] >> 0x20) + sVar18 * iVar9,
                             (int)puVar16[-4] + sVar17 * iVar9);
      puVar16[-1] = CONCAT44((int)((ulong)puVar16[-1] >> 0x20) + sVar20 * iVar10,
                             (int)puVar16[-1] + sVar19 * iVar10);
      puVar16[-2] = CONCAT44((int)((ulong)puVar16[-2] >> 0x20) + sVar18 * iVar10,
                             (int)puVar16[-2] + sVar17 * iVar10);
      puVar16[1] = CONCAT44((int)((ulong)puVar16[1] >> 0x20) + sVar20 * iVar4,
                            (int)puVar16[1] + sVar19 * iVar4);
      *puVar16 = CONCAT44((int)((ulong)*puVar16 >> 0x20) + sVar18 * iVar4,
                          (int)*puVar16 + sVar17 * iVar4);
      puVar16[3] = CONCAT44((int)((ulong)puVar16[3] >> 0x20) + sVar20 * iVar5,
                            (int)puVar16[3] + sVar19 * iVar5);
      puVar16[2] = CONCAT44((int)((ulong)puVar16[2] >> 0x20) + sVar18 * iVar5,
                            (int)puVar16[2] + sVar17 * iVar5);
      puVar16[5] = CONCAT44((int)((ulong)puVar16[5] >> 0x20) + sVar20 * iVar6,
                            (int)puVar16[5] + sVar19 * iVar6);
      puVar16[4] = CONCAT44((int)((ulong)puVar16[4] >> 0x20) + sVar18 * iVar6,
                            (int)puVar16[4] + sVar17 * iVar6);
      puVar16[7] = CONCAT44((int)((ulong)puVar16[7] >> 0x20) + sVar20 * iVar7,
                            (int)puVar16[7] + sVar19 * iVar7);
      puVar16[6] = CONCAT44((int)((ulong)puVar16[6] >> 0x20) + sVar18 * iVar7,
                            (int)puVar16[6] + sVar17 * iVar7);
      puVar16 = puVar16 + 0x10;
      pcVar11 = param_4;
    } while (uVar15 != 0);
    param_8 = param_8 + (ulong)uVar12 * 0x10 + 0x10;
    uVar12 = param_1 & 0xfffffff8;
    if ((int)(param_1 - 4) < (int)uVar12) goto LAB_002d2470;
  }
  do {
    cVar3 = *param_4;
    pcVar11 = param_4 + 1;
    pcVar1 = param_4 + 2;
    pcVar2 = param_4 + 3;
    uVar12 = uVar12 + 4;
    param_4 = param_4 + 4;
    iVar13 = (int)(short)(param_5 + cVar3);
    iVar8 = (int)(short)(param_5 + *pcVar11);
    iVar9 = (int)(short)(param_5 + *pcVar1);
    iVar10 = (int)(short)(param_5 + *pcVar2);
    param_8[1] = CONCAT44((int)((ulong)param_8[1] >> 0x20) + sVar20 * iVar13,
                          (int)param_8[1] + sVar19 * iVar13);
    *param_8 = CONCAT44((int)((ulong)*param_8 >> 0x20) + sVar18 * iVar13,
                        (int)*param_8 + sVar17 * iVar13);
    param_8[3] = CONCAT44((int)((ulong)param_8[3] >> 0x20) + sVar20 * iVar8,
                          (int)param_8[3] + sVar19 * iVar8);
    param_8[2] = CONCAT44((int)((ulong)param_8[2] >> 0x20) + sVar18 * iVar8,
                          (int)param_8[2] + sVar17 * iVar8);
    param_8[5] = CONCAT44((int)((ulong)param_8[5] >> 0x20) + sVar20 * iVar9,
                          (int)param_8[5] + sVar19 * iVar9);
    param_8[4] = CONCAT44((int)((ulong)param_8[4] >> 0x20) + sVar18 * iVar9,
                          (int)param_8[4] + sVar17 * iVar9);
    param_8[7] = CONCAT44((int)((ulong)param_8[7] >> 0x20) + sVar20 * iVar10,
                          (int)param_8[7] + sVar19 * iVar10);
    param_8[6] = CONCAT44((int)((ulong)param_8[6] >> 0x20) + sVar18 * iVar10,
                          (int)param_8[6] + sVar17 * iVar10);
    param_8 = param_8 + 8;
  } while ((int)uVar12 <= (int)(param_1 - 4));
LAB_002d2470:
  if ((int)uVar12 < (int)param_1) {
    iVar13 = param_1 - uVar12;
    do {
      iVar13 = iVar13 + -1;
      sVar14 = *param_4 + param_5;
      param_8[1] = CONCAT44((int)((ulong)param_8[1] >> 0x20) + (int)sVar20 * (int)sVar14,
                            (int)param_8[1] + (int)sVar19 * (int)sVar14);
      *param_8 = CONCAT44((int)((ulong)*param_8 >> 0x20) + (int)sVar18 * (int)sVar14,
                          (int)*param_8 + (int)sVar17 * (int)sVar14);
      param_4 = param_4 + 1;
      param_8 = param_8 + 2;
    } while (iVar13 != 0);
  }
  return;
}

