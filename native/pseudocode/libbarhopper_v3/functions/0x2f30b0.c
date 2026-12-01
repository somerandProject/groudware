// rea decompile_all
// name: FUN_002f30b0
// address: 0x2f30b0
// body: available
// range: 0x2f30b0-0x2f325b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_002f30b0(long param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  float *pfVar17;
  float fVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  
  puVar9 = *(uint **)(param_4 + 0x10);
  fVar18 = *(float *)(param_4 + 0x18);
  uVar2 = *puVar9;
  uVar3 = puVar9[1];
  if ((int)uVar2 < 2) {
    uVar20 = 1;
  }
  else {
    uVar8 = (ulong)uVar2 - 1;
    if (uVar8 < 8) {
      uVar10 = 1;
      uVar20 = 1;
    }
    else {
      uVar12 = uVar8 & 0xfffffffffffffff8;
      puVar14 = puVar9 + 6;
      iVar19 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      uVar10 = uVar12 | 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      uVar15 = uVar12;
      do {
        puVar1 = puVar14 + -4;
        puVar4 = puVar14 + -2;
        puVar5 = puVar14 + 2;
        uVar28 = *(undefined8 *)puVar14;
        uVar15 = uVar15 - 8;
        puVar14 = puVar14 + 8;
        iVar19 = (int)*(undefined8 *)puVar1 * iVar19;
        iVar21 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar21;
        iVar22 = (int)*(undefined8 *)puVar4 * iVar22;
        iVar23 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar23;
        iVar24 = (int)uVar28 * iVar24;
        iVar25 = (int)((ulong)uVar28 >> 0x20) * iVar25;
        iVar26 = (int)*(undefined8 *)puVar5 * iVar26;
        iVar27 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar27;
      } while (uVar15 != 0);
      uVar20 = iVar24 * iVar19 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
      if (uVar8 == uVar12) goto LAB_002f3150;
    }
    puVar9 = puVar9 + uVar10;
    lVar6 = uVar2 - uVar10;
    do {
      puVar9 = puVar9 + 1;
      lVar6 = lVar6 + -1;
      uVar20 = *puVar9 * uVar20;
    } while (lVar6 != 0);
  }
LAB_002f3150:
  if (param_5 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(param_5 + 8);
  }
  if (param_4 == 0) {
    lVar13 = 0;
  }
  else {
    lVar13 = *(long *)(param_4 + 8);
  }
  if (param_3 == 0) {
    lVar11 = 0;
    iVar19 = *(int *)(_DAT_00000010 + 4);
  }
  else {
    lVar11 = *(long *)(param_3 + 8);
    iVar19 = *(int *)(*(long *)(param_3 + 0x10) + 4);
  }
  if (0 < iVar19) {
    if ((int)uVar20 < 1) {
      lVar6 = 0;
      do {
        iVar21 = *(int *)(lVar11 + lVar6 * 4);
        if (((int)uVar3 <= iVar21) || (iVar21 < 0)) goto LAB_002f3238;
        lVar6 = lVar6 + 1;
      } while (lVar6 < iVar19);
    }
    else {
      iVar19 = 0;
      lVar16 = 0;
      do {
        iVar21 = *(int *)(lVar11 + lVar16 * 4);
        if (((int)uVar3 <= iVar21) || (iVar21 < 0)) {
LAB_002f3238:
          (**(code **)(param_1 + 0x28))
                    (param_1,"Embedding Lookup: index out of bounds. Got %d, and bounds are [0, %d]"
                     ,iVar21,uVar3 - 1);
          return 1;
        }
        uVar8 = (ulong)uVar20;
        pcVar7 = (char *)(lVar13 + (int)(iVar21 * uVar20));
        pfVar17 = (float *)(lVar6 + (long)iVar19 * 4);
        do {
          uVar8 = uVar8 - 1;
          *pfVar17 = fVar18 * (float)(int)*pcVar7;
          pcVar7 = pcVar7 + 1;
          pfVar17 = pfVar17 + 1;
        } while (uVar8 != 0);
        lVar16 = lVar16 + 1;
        iVar19 = iVar19 + uVar20;
      } while (lVar16 < *(int *)(*(long *)(param_3 + 0x10) + 4));
    }
  }
  return 0;
}

