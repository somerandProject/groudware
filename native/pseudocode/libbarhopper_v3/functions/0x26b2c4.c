// rea decompile_all
// name: FUN_0026b2c4
// address: 0x26b2c4
// body: available
// range: 0x26b2c4-0x26b54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026b2c4(char *param_1,undefined8 param_2,undefined1 *param_3,undefined8 param_4,
                 undefined1 *param_5,undefined8 param_6,long param_7,code *param_8,code *param_9)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  bool bVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70 [2];
  
  local_c0 = *(undefined8 *)(param_1 + 0x10);
  uStack_b8 = (undefined4)*(undefined8 *)(param_1 + 0x18);
  uStack_a4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
  uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
  local_d0 = (undefined4)*(undefined8 *)param_1;
  local_a0 = *(undefined8 *)(param_1 + 0x30);
  uStack_98 = *(undefined8 *)(param_1 + 0x38);
  uStack_88 = *(undefined8 *)(param_1 + 0x48);
  local_90 = *(undefined8 *)(param_1 + 0x40);
  local_78 = *(undefined8 *)(param_1 + 0x58);
  local_80 = *(undefined8 *)(param_1 + 0x50);
  local_70[0] = *(undefined8 *)(param_1 + 0x60);
  uVar22 = NEON_rev64(*(undefined8 *)(param_1 + 4),4);
  uStack_cc = (undefined4)uVar22;
  uStack_c8 = (undefined4)((ulong)uVar22 >> 0x20);
  auVar23 = NEON_ext(*(undefined1 (*) [16])(param_1 + 0x1c),*(undefined1 (*) [16])(param_1 + 0x1c),8
                     ,1);
  uStack_ac = auVar23._8_4_;
  uStack_a8 = auVar23._12_4_;
  uStack_b4 = auVar23._0_4_;
  uStack_b0 = auVar23._4_4_;
  bVar11 = *param_1 != '\x02';
  piVar2 = (int *)(param_1 + 0x58);
  piVar8 = (int *)(param_1 + 0x54);
  piVar9 = (int *)(param_1 + 0x50);
  if (bVar11) {
    piVar2 = (int *)&local_78;
    piVar8 = (int *)((long)&local_80 + 4);
    piVar9 = (int *)&local_80;
  }
  iVar3 = *piVar9;
  iVar4 = *piVar8;
  puVar1 = (uint *)(param_1 + 0x60);
  pcVar10 = param_1;
  if (bVar11) {
    puVar1 = (uint *)local_70;
    pcVar10 = (char *)&local_d0;
  }
  iVar5 = *piVar2;
  puVar14 = param_5;
  if (bVar11) {
    puVar14 = param_3;
    param_3 = param_5;
  }
  uVar6 = *puVar1;
  piVar2 = (int *)(param_1 + 0x5c);
  if (bVar11) {
    piVar2 = (int *)((long)&local_78 + 4);
  }
  iVar7 = *piVar2;
  if ((int)uVar6 < 2) {
    if (((param_3 != (undefined1 *)0x0) && (0 < iVar3)) && (0 < iVar4)) {
      iVar15 = 0;
      do {
        if (0 < iVar5) {
          iVar13 = 0;
          do {
            lVar18 = 0;
            puVar16 = param_3;
            iVar19 = iVar5;
            do {
              param_3 = puVar16 + 1;
              (*param_9)(iVar7,pcVar10,*puVar16,puVar14 + lVar18,param_7 + lVar18);
              iVar19 = iVar19 + -1;
              lVar18 = lVar18 + iVar7;
              puVar16 = param_3;
            } while (iVar19 != 0);
            iVar13 = iVar13 + 1;
            param_7 = param_7 + lVar18;
          } while (iVar13 != iVar4);
          puVar14 = puVar14 + lVar18;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar3);
    }
  }
  else if ((0 < iVar3) && (0 < iVar4)) {
    uVar17 = (ulong)uVar6;
    iVar15 = 0;
    do {
      if (0 < iVar5) {
        if (iVar7 < 1) {
          param_3 = param_3 + ((ulong)(iVar5 - 1) + ((ulong)(iVar5 - 1) + 1) * (ulong)(iVar4 - 1) +
                              1) * uVar17;
        }
        else {
          iVar13 = 0;
          do {
            iVar19 = 0;
            puVar16 = puVar14;
            do {
              lVar21 = param_7;
              puVar12 = puVar16;
              lVar18 = 0;
              iVar20 = iVar7;
              do {
                (*param_8)(uVar6,pcVar10,param_3,puVar12 + lVar18,lVar21 + lVar18);
                iVar20 = iVar20 + -1;
                lVar18 = lVar18 + uVar17;
              } while (iVar20 != 0);
              iVar19 = iVar19 + 1;
              param_3 = param_3 + uVar17;
              param_7 = lVar21 + lVar18;
              puVar16 = puVar12 + lVar18;
            } while (iVar19 != iVar5);
            iVar13 = iVar13 + 1;
          } while (iVar13 != iVar4);
          puVar14 = puVar12 + lVar18;
          param_7 = lVar21 + lVar18;
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar3);
  }
  return;
}

