// rea decompile_all
// name: FUN_002adb68
// address: 0x2adb68
// body: available
// range: 0x2adb68-0x2add53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002adb68(long param_1,undefined4 param_2,undefined4 param_3,long param_4,undefined8 param_5
                 ,int *param_6,undefined8 param_7,int *param_8,undefined8 param_9)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  ulong uVar22;
  int iVar23;
  uint uVar24;
  
  sVar12 = *(short *)(param_1 + 10);
  sVar13 = *(short *)(param_1 + 0xc);
  sVar14 = *(short *)(param_1 + 2);
  sVar15 = *(short *)(param_1 + 4);
  puVar19 = *(uint **)(param_6 + 2);
  puVar20 = *(uint **)(param_8 + 2);
  puVar2 = puVar20 + 1;
  puVar16 = puVar20 + 3;
  puVar17 = puVar20 + 2;
  if (*param_8 < 6) {
    puVar2 = (uint *)(param_8 + 3);
    puVar16 = (uint *)(param_8 + 5);
    puVar20 = (uint *)(param_8 + 2);
    puVar17 = (uint *)(param_8 + 4);
  }
  puVar3 = puVar19;
  if (*param_6 < 6) {
    puVar3 = (uint *)(param_6 + 2);
  }
  puVar4 = puVar19 + 1;
  puVar18 = puVar19 + 3;
  puVar19 = puVar19 + 2;
  if (*param_6 < 6) {
    puVar4 = (uint *)(param_6 + 3);
    puVar18 = (uint *)(param_6 + 5);
    puVar19 = (uint *)(param_6 + 4);
  }
  uVar1 = *puVar20;
  if ((int)*puVar3 <= (int)*puVar20) {
    uVar1 = *puVar3;
  }
  if ((0 < (int)uVar1) && (uVar5 = *puVar2, 0 < (int)uVar5)) {
    uVar6 = *puVar18;
    uVar7 = *puVar19;
    uVar8 = *puVar4;
    uVar9 = *puVar16;
    uVar10 = *puVar17;
    uVar22 = 0;
    iVar23 = 0;
    do {
      if (0 < (int)uVar10) {
        uVar21 = 0;
        uVar11 = *(undefined4 *)(param_4 + uVar22 * 4);
        do {
          uVar24 = 0;
          do {
            FUN_002add54(param_6,uVar24,uVar21,uVar22 & 0xffffffff,param_2,param_3,(int)sVar12,
                         (int)sVar13,(int)sVar14,(int)sVar15,uVar7,uVar8,uVar6,uVar9,iVar23 + uVar24
                         ,param_7,param_9,(char)uVar11);
            uVar24 = uVar24 + 1;
          } while (uVar10 != uVar24);
          uVar21 = uVar21 + 1;
          iVar23 = iVar23 + uVar24;
        } while (uVar21 != uVar5);
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 != uVar1);
  }
  return;
}

