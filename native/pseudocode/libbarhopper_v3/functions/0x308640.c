// rea decompile_all
// name: FUN_00308640
// address: 0x308640
// body: available
// range: 0x308640-0x308817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00308640(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 local_a8 [16];
  void *local_98;
  void *local_90;
  undefined8 local_88;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *puStack_70;
  int local_68;
  int local_64;
  uint local_60;
  void *local_58;
  void *local_50;
  
  FUN_00307298(&local_68,param_1,param_3);
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_88 = 0;
  local_80 = (undefined4 *)FUN_004855e0(4);
  local_78 = local_80 + 1;
  *local_80 = 0;
  puStack_70 = local_78;
  if (0 < local_68) {
    iVar10 = 0;
    iVar11 = local_68;
    do {
      uVar4 = (ulong)local_60;
      if ((int)local_60 < 1) {
        iVar13 = 0;
      }
      else {
        if (local_60 < 4) {
          uVar7 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = 0;
          uVar7 = 0;
          if (((int)(local_60 * iVar10) <= (int)(local_60 * iVar10 + (int)(uVar4 - 1))) &&
             (uVar4 - 1 >> 0x20 == 0)) {
            uVar7 = uVar4 & 0xfffffffc;
            puVar8 = (undefined8 *)((long)local_58 + 8);
            iVar13 = local_60 * iVar10;
            iVar12 = 0;
            iVar14 = 0;
            iVar15 = 0;
            iVar16 = 0;
            uVar9 = uVar7;
            do {
              puVar3 = (undefined8 *)(param_4 + (long)iVar13 * 8);
              puVar2 = puVar8 + -1;
              uVar17 = *puVar8;
              puVar8 = puVar8 + 2;
              uVar9 = uVar9 - 4;
              iVar12 = iVar12 + (int)*puVar2 * (int)*puVar3;
              iVar14 = iVar14 + (int)((ulong)*puVar2 >> 0x20) * (int)puVar3[1];
              iVar15 = iVar15 + (int)uVar17 * (int)puVar3[2];
              iVar16 = iVar16 + (int)((ulong)uVar17 >> 0x20) * (int)puVar3[3];
              iVar13 = iVar13 + 4;
            } while (uVar9 != 0);
            iVar13 = iVar15 + iVar12 + iVar16 + iVar14;
            if (uVar7 == uVar4) goto LAB_0030877c;
          }
        }
        iVar12 = (int)uVar7 + local_60 * iVar10;
        lVar5 = uVar4 - uVar7;
        piVar6 = (int *)((long)local_58 + uVar7 * 4);
        do {
          lVar1 = (long)iVar12;
          lVar5 = lVar5 + -1;
          iVar12 = iVar12 + 1;
          iVar13 = iVar13 + *piVar6 * (int)*(undefined8 *)(param_4 + lVar1 * 8);
          piVar6 = piVar6 + 1;
        } while (lVar5 != 0);
      }
LAB_0030877c:
      if (0 < local_64) {
        iVar11 = 0;
        do {
          auVar18 = FUN_004431a8(param_2,iVar13 + iVar11);
          local_a8 = auVar18;
          FUN_00442efc(&local_98,local_a8);
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_64);
        iVar11 = local_68;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar11);
  }
  FUN_00443130(&local_98,param_6,0);
  if (local_80 != (undefined4 *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}

