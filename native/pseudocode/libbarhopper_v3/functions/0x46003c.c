// rea decompile_all
// name: FUN_0046003c
// address: 0x46003c
// body: available
// range: 0x46003c-0x46026f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046003c(undefined8 *param_1,ulong param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  undefined *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong local_70;
  ulong uStack_68;
  
  pbVar12 = (byte *)*param_1;
  uVar9 = param_2 >> 0x20;
  if ((long)param_2 < 0) {
    uVar9 = 0;
  }
  bVar5 = *pbVar12;
  uVar11 = (ulong)(bVar5 < 0x31);
  uVar13 = param_1[1] - uVar11;
  if (bVar5 < 0x31) {
    pbVar12 = pbVar12 + 1;
  }
  uVar16 = 0;
  if (uVar13 <= uVar9) {
    uVar16 = uVar9 - uVar13;
  }
  bVar7 = (param_2 & 0xfe) == 2;
  uVar9 = (ulong)bVar7;
  puVar15 = (undefined *)0x0;
  uVar14 = (uint)param_2;
  if ((bVar7) && (puVar15 = &DAT_00128bfb, bVar5 != 0x2d)) {
    if ((uVar14 >> 9 & 1) == 0) {
      uVar1 = uVar14 >> 8 & 4;
      uVar9 = (ulong)(uVar1 >> 2);
      puVar15 = (undefined *)0x0;
      if (uVar1 != 0) {
        puVar15 = &DAT_001273c5;
      }
    }
    else {
      puVar15 = &DAT_0013161e;
      uVar9 = 1;
    }
  }
  uVar18 = 0;
  if (uVar9 <= uVar16) {
    uVar18 = uVar16 - uVar9;
  }
  if ((uVar14 & 0xff) < 0x12) {
    uVar16 = 0;
    uVar17 = 0;
    if ((1 << (ulong)(uVar14 & 0x1f) & 0x200c0U) == 0) goto LAB_0046017c;
    if ((param_2 & 0x800) != 0 || (uVar14 & 0xff) == 0x11) {
      uVar16 = 0;
      uVar17 = 0;
      if (param_1[1] != uVar11) {
        puVar2 = &DAT_0012526f;
        if ((uVar14 & 0xff) != 7) {
          puVar2 = &DAT_001321fa;
        }
        FUN_001aae5c(&local_70,puVar2);
        uVar16 = uStack_68;
        uVar17 = local_70;
      }
      goto LAB_0046017c;
    }
  }
  uVar16 = 0;
  uVar17 = uVar16;
LAB_0046017c:
  uVar11 = 0;
  if (uVar16 <= uVar18) {
    uVar11 = uVar18 - uVar16;
  }
  iVar10 = param_3;
  if (param_3 < 0) {
    iVar10 = 1;
  }
  if (((((uVar14 & 0xff) == 4) && ((((uint)(param_2 >> 8) & 0xffffff) >> 3 & 1) != 0)) &&
      ((uVar13 == 0 || (*pbVar12 != 0x30)))) && (iVar10 <= (int)uVar13)) {
    iVar10 = (int)uVar13 + 1;
  }
  uVar18 = 0;
  if (uVar13 <= (ulong)(long)iVar10) {
    uVar18 = (long)iVar10 - uVar13;
  }
  lVar3 = 0;
  if (uVar18 <= uVar11) {
    lVar3 = uVar11 - uVar18;
  }
  lVar4 = lVar3;
  if ((uVar14 >> 8 & 1) != 0) {
    lVar4 = 0;
  }
  lVar8 = lVar4;
  if (param_3 < 0) {
    lVar6 = 0;
    if ((uVar14 >> 8 & 0x10) != 0) {
      lVar8 = 0;
      lVar6 = lVar4;
    }
    uVar18 = lVar6 + uVar18;
  }
  lVar4 = 0;
  if ((uVar14 >> 8 & 1) != 0) {
    lVar4 = lVar3;
  }
  FUN_004602a4(param_4,lVar8,0x20);
  FUN_0045ff90(param_4,puVar15,uVar9);
  FUN_0045ff90(param_4,uVar17,uVar16);
  FUN_004602a4(param_4,uVar18,0x30);
  FUN_0045ff90(param_4,pbVar12,uVar13);
  FUN_004602a4(param_4,lVar4,0x20);
  return;
}

