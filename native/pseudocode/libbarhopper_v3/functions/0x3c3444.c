// rea decompile_all
// name: FUN_003c3444
// address: 0x3c3444
// body: available
// range: 0x3c3444-0x3c359f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c3444(double param_1,long param_2,long param_3,uint *param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  uVar15 = *param_4;
  uVar8 = (ulong)uVar15;
  if ((int)uVar15 < 6) {
    if ((int)uVar15 < 1) {
      uVar15 = 1;
      uVar8 = 0;
      goto LAB_003c354c;
    }
    param_4 = param_4 + 2;
    if (7 < uVar15) goto LAB_003c347c;
LAB_003c345c:
    uVar11 = 0;
    uVar15 = 1;
LAB_003c34c4:
    lVar9 = uVar8 - uVar11;
    puVar6 = param_4 + uVar11;
    do {
      lVar9 = lVar9 + -1;
      uVar15 = *puVar6 * uVar15;
      puVar6 = puVar6 + 1;
    } while (lVar9 != 0);
  }
  else {
    param_4 = *(uint **)(param_4 + 2);
    if (uVar15 < 8) goto LAB_003c345c;
LAB_003c347c:
    uVar11 = uVar8 & 0xfffffff8;
    puVar6 = param_4 + 4;
    iVar14 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar22 = 1;
    iVar23 = 1;
    iVar24 = 1;
    uVar13 = uVar11;
    do {
      puVar1 = puVar6 + -4;
      puVar3 = puVar6 + -3;
      puVar4 = puVar6 + -2;
      puVar5 = puVar6 + -1;
      puVar2 = puVar6 + 2;
      uVar25 = *(undefined8 *)puVar6;
      uVar13 = uVar13 - 8;
      puVar6 = puVar6 + 8;
      iVar14 = *puVar1 * iVar14;
      iVar17 = *puVar3 * iVar17;
      iVar18 = *puVar4 * iVar18;
      iVar19 = *puVar5 * iVar19;
      iVar20 = (int)uVar25 * iVar20;
      iVar22 = (int)((ulong)uVar25 >> 0x20) * iVar22;
      iVar23 = (int)*(undefined8 *)puVar2 * iVar23;
      iVar24 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar24;
    } while (uVar13 != 0);
    uVar15 = iVar20 * iVar14 * iVar23 * iVar18 * iVar22 * iVar17 * iVar24 * iVar19;
    if (uVar11 != uVar8) goto LAB_003c34c4;
  }
  uVar8 = 0;
  if (7 < (int)uVar15) {
    fVar16 = (float)param_1;
    fVar21 = (float)((double)-param_5 * param_1);
    uVar8 = 0;
    puVar12 = (undefined8 *)(param_3 + 0x10);
    do {
      uVar25 = *(undefined8 *)(param_2 + uVar8);
      uVar8 = uVar8 + 8;
      auVar27._0_4_ = (int)(short)(char)uVar25;
      auVar27._4_4_ = (int)(short)(char)((ulong)uVar25 >> 8);
      auVar27._8_4_ = (int)(short)(char)((ulong)uVar25 >> 0x10);
      auVar27._12_4_ = (int)(short)(char)((ulong)uVar25 >> 0x18);
      auVar26._0_4_ = (int)(short)(char)((ulong)uVar25 >> 0x20);
      auVar26._4_4_ = (int)(short)(char)((ulong)uVar25 >> 0x28);
      auVar26._8_4_ = (int)(short)(char)((ulong)uVar25 >> 0x30);
      auVar26._12_4_ = (int)(short)(char)((ulong)uVar25 >> 0x38);
      auVar27 = NEON_scvtf(auVar27,4);
      auVar26 = NEON_scvtf(auVar26,4);
      puVar12[-1] = CONCAT44(fVar21 + fVar16 * auVar27._12_4_,fVar21 + fVar16 * auVar27._8_4_);
      puVar12[-2] = CONCAT44(fVar21 + fVar16 * auVar27._4_4_,fVar21 + fVar16 * auVar27._0_4_);
      puVar12[1] = CONCAT44(fVar21 + fVar16 * auVar26._12_4_,fVar21 + fVar16 * auVar26._8_4_);
      *puVar12 = CONCAT44(fVar21 + fVar16 * auVar26._4_4_,fVar21 + fVar16 * auVar26._0_4_);
      puVar12 = puVar12 + 4;
    } while ((long)uVar8 <= (long)(int)(uVar15 - 8));
  }
LAB_003c354c:
  if ((int)uVar8 < (int)uVar15) {
    lVar9 = (ulong)uVar15 - (uVar8 & 0xffffffff);
    pfVar7 = (float *)(param_3 + (uVar8 & 0xffffffff) * 4);
    pcVar10 = (char *)(param_2 + (uVar8 & 0xffffffff));
    do {
      lVar9 = lVar9 + -1;
      *pfVar7 = (float)((double)(*pcVar10 - param_5) * param_1);
      pfVar7 = pfVar7 + 1;
      pcVar10 = pcVar10 + 1;
    } while (lVar9 != 0);
  }
  return;
}

