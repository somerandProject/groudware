// rea decompile_all
// name: FUN_002de040
// address: 0x2de040
// body: available
// range: 0x2de040-0x2de1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002de040(uint param_1,undefined8 param_2,undefined8 param_3,byte *param_4,short param_5,
                 undefined8 param_6,byte *param_7,short param_8,undefined8 *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  ulong uVar12;
  undefined8 *puVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined8 uVar17;
  
  sVar14 = param_8 + (ushort)*param_7;
  sVar15 = param_8 + (ushort)param_7[1];
  sVar16 = param_8 + (ushort)param_7[2];
  param_8 = param_8 + (ushort)param_7[3];
  if ((int)param_1 < 8) {
    uVar9 = 0;
    if ((int)(param_1 - 4) < 0) goto LAB_002de170;
  }
  else {
    uVar9 = param_1 - 8 >> 3;
    uVar12 = (ulong)(uVar9 + 1);
    puVar13 = param_9 + 8;
    pbVar8 = param_4;
    do {
      param_4 = pbVar8 + 8;
      uVar17 = *(undefined8 *)pbVar8;
      uVar12 = uVar12 - 1;
      iVar10 = (int)(short)(param_5 + (ushort)(byte)uVar17);
      iVar5 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar17 >> 8));
      iVar6 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar17 >> 0x10));
      iVar7 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar17 >> 0x18));
      iVar1 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar17 >> 0x20));
      iVar2 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar17 >> 0x28));
      iVar3 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar17 >> 0x30));
      iVar4 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar17 >> 0x38));
      puVar13[-7] = CONCAT44((int)((ulong)puVar13[-7] >> 0x20) + param_8 * iVar10,
                             (int)puVar13[-7] + sVar16 * iVar10);
      puVar13[-8] = CONCAT44((int)((ulong)puVar13[-8] >> 0x20) + sVar15 * iVar10,
                             (int)puVar13[-8] + sVar14 * iVar10);
      puVar13[-5] = CONCAT44((int)((ulong)puVar13[-5] >> 0x20) + param_8 * iVar5,
                             (int)puVar13[-5] + sVar16 * iVar5);
      puVar13[-6] = CONCAT44((int)((ulong)puVar13[-6] >> 0x20) + sVar15 * iVar5,
                             (int)puVar13[-6] + sVar14 * iVar5);
      puVar13[-3] = CONCAT44((int)((ulong)puVar13[-3] >> 0x20) + param_8 * iVar6,
                             (int)puVar13[-3] + sVar16 * iVar6);
      puVar13[-4] = CONCAT44((int)((ulong)puVar13[-4] >> 0x20) + sVar15 * iVar6,
                             (int)puVar13[-4] + sVar14 * iVar6);
      puVar13[-1] = CONCAT44((int)((ulong)puVar13[-1] >> 0x20) + param_8 * iVar7,
                             (int)puVar13[-1] + sVar16 * iVar7);
      puVar13[-2] = CONCAT44((int)((ulong)puVar13[-2] >> 0x20) + sVar15 * iVar7,
                             (int)puVar13[-2] + sVar14 * iVar7);
      puVar13[1] = CONCAT44((int)((ulong)puVar13[1] >> 0x20) + param_8 * iVar1,
                            (int)puVar13[1] + sVar16 * iVar1);
      *puVar13 = CONCAT44((int)((ulong)*puVar13 >> 0x20) + sVar15 * iVar1,
                          (int)*puVar13 + sVar14 * iVar1);
      puVar13[3] = CONCAT44((int)((ulong)puVar13[3] >> 0x20) + param_8 * iVar2,
                            (int)puVar13[3] + sVar16 * iVar2);
      puVar13[2] = CONCAT44((int)((ulong)puVar13[2] >> 0x20) + sVar15 * iVar2,
                            (int)puVar13[2] + sVar14 * iVar2);
      puVar13[5] = CONCAT44((int)((ulong)puVar13[5] >> 0x20) + param_8 * iVar3,
                            (int)puVar13[5] + sVar16 * iVar3);
      puVar13[4] = CONCAT44((int)((ulong)puVar13[4] >> 0x20) + sVar15 * iVar3,
                            (int)puVar13[4] + sVar14 * iVar3);
      puVar13[7] = CONCAT44((int)((ulong)puVar13[7] >> 0x20) + param_8 * iVar4,
                            (int)puVar13[7] + sVar16 * iVar4);
      puVar13[6] = CONCAT44((int)((ulong)puVar13[6] >> 0x20) + sVar15 * iVar4,
                            (int)puVar13[6] + sVar14 * iVar4);
      puVar13 = puVar13 + 0x10;
      pbVar8 = param_4;
    } while (uVar12 != 0);
    param_9 = param_9 + (ulong)uVar9 * 0x10 + 0x10;
    uVar9 = param_1 & 0xfffffff8;
    if ((int)(param_1 - 4) < (int)uVar9) goto LAB_002de170;
  }
  do {
    uVar9 = uVar9 + 4;
    iVar10 = (int)(short)(param_5 + (ushort)*param_4);
    iVar5 = (int)(short)(param_5 + (ushort)param_4[1]);
    iVar6 = (int)(short)(param_5 + (ushort)param_4[2]);
    iVar7 = (int)(short)(param_5 + (ushort)param_4[3]);
    param_4 = param_4 + 4;
    param_9[1] = CONCAT44((int)((ulong)param_9[1] >> 0x20) + param_8 * iVar10,
                          (int)param_9[1] + sVar16 * iVar10);
    *param_9 = CONCAT44((int)((ulong)*param_9 >> 0x20) + sVar15 * iVar10,
                        (int)*param_9 + sVar14 * iVar10);
    param_9[3] = CONCAT44((int)((ulong)param_9[3] >> 0x20) + param_8 * iVar5,
                          (int)param_9[3] + sVar16 * iVar5);
    param_9[2] = CONCAT44((int)((ulong)param_9[2] >> 0x20) + sVar15 * iVar5,
                          (int)param_9[2] + sVar14 * iVar5);
    param_9[5] = CONCAT44((int)((ulong)param_9[5] >> 0x20) + param_8 * iVar6,
                          (int)param_9[5] + sVar16 * iVar6);
    param_9[4] = CONCAT44((int)((ulong)param_9[4] >> 0x20) + sVar15 * iVar6,
                          (int)param_9[4] + sVar14 * iVar6);
    param_9[7] = CONCAT44((int)((ulong)param_9[7] >> 0x20) + param_8 * iVar7,
                          (int)param_9[7] + sVar16 * iVar7);
    param_9[6] = CONCAT44((int)((ulong)param_9[6] >> 0x20) + sVar15 * iVar7,
                          (int)param_9[6] + sVar14 * iVar7);
    param_9 = param_9 + 8;
  } while ((int)uVar9 <= (int)(param_1 - 4));
LAB_002de170:
  if ((int)uVar9 < (int)param_1) {
    iVar10 = param_1 - uVar9;
    do {
      iVar10 = iVar10 + -1;
      sVar11 = (ushort)*param_4 + param_5;
      param_9[1] = CONCAT44((int)((ulong)param_9[1] >> 0x20) + (int)param_8 * (int)sVar11,
                            (int)param_9[1] + (int)sVar16 * (int)sVar11);
      *param_9 = CONCAT44((int)((ulong)*param_9 >> 0x20) + (int)sVar15 * (int)sVar11,
                          (int)*param_9 + (int)sVar14 * (int)sVar11);
      param_4 = param_4 + 1;
      param_9 = param_9 + 2;
    } while (iVar10 != 0);
  }
  return;
}

