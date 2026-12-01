// rea decompile_all
// name: FUN_001d44d8
// address: 0x1d44d8
// body: available
// range: 0x1d44d8-0x1d47c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d44d8(int *param_1,long *param_2,long param_3,int param_4,int param_5)

{
  uint *puVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined8 local_a0;
  int *local_98;
  int *local_90;
  undefined8 local_88;
  long local_78;
  long lStack_70;
  undefined8 local_68;
  
  local_78 = 0;
  lStack_70 = 0;
  local_68 = 0;
  local_98 = (int *)0x0;
  local_90 = (int *)0x0;
  local_88 = 0;
  local_a0 = 0;
  FUN_001d47c8(&local_98,&local_a0);
  iVar17 = 0;
  do {
    if (local_98 == local_90) break;
    iVar14 = *local_98;
    uVar18 = local_98[1];
    lVar11 = (long)local_90 - (long)local_98;
    if (8 < lVar11) {
      *local_98 = local_90[-2];
      local_90[-2] = iVar14;
      iVar16 = local_98[1];
      local_98[1] = local_90[-1];
      local_90[-1] = iVar16;
      if (lVar11 != 0x10) {
        piVar10 = local_98 + 2;
        if (lVar11 < 0x19) {
          uVar7 = 1;
        }
        else {
          iVar16 = local_98[4];
          piVar15 = local_98 + 4;
          if (local_98[2] <= iVar16) {
            piVar15 = piVar10;
          }
          uVar7 = 1;
          if (iVar16 < local_98[2]) {
            uVar7 = 2;
          }
          piVar10 = piVar15;
        }
        iVar16 = *piVar10;
        if (iVar16 <= *local_98) {
          iVar4 = *local_98;
          iVar5 = local_98[1];
          piVar15 = local_98;
          do {
            piVar9 = piVar10;
            *piVar15 = iVar16;
            piVar15[1] = piVar9[1];
            if (((lVar11 >> 3) + -3) / 2 < (long)uVar7) break;
            uVar2 = uVar7 << 1 | 1;
            uVar12 = uVar7 * 2 + 2;
            piVar10 = local_98 + uVar2 * 2;
            uVar7 = uVar2;
            if ((long)uVar12 < (lVar11 >> 3) + -1) {
              uVar7 = uVar12;
              piVar15 = piVar10 + 2;
              if (*piVar10 <= piVar10[2]) {
                uVar7 = uVar2;
                piVar15 = piVar10;
              }
              piVar10 = piVar15;
            }
            iVar16 = *piVar10;
            piVar15 = piVar9;
          } while (iVar16 <= iVar4);
          *piVar9 = iVar4;
          piVar9[1] = iVar5;
        }
      }
    }
    local_90 = local_90 + -2;
    if (param_4 < iVar14) break;
    while( true ) {
      lVar11 = *param_2;
      puVar1 = (uint *)(lVar11 + (ulong)uVar18 * 8);
      if ((*puVar1 & 1) != 0) break;
      lVar11 = lVar11 + (ulong)uVar18 * 8;
      uVar6 = *(uint *)(lVar11 + 4);
      iVar4 = (int)*(char *)(param_3 + (ulong)(uint3)((uint3)*puVar1 >> 1)) -
              (int)*(char *)(lVar11 + 3);
      iVar16 = iVar14 + iVar4 * iVar4;
      uVar18 = uVar6;
      if (0 < iVar4) {
        uVar18 = uVar6 + 1;
      }
      if (iVar16 <= param_4) {
        uVar3 = uVar6 + 1;
        if (0 < iVar4) {
          uVar3 = uVar6;
        }
        local_a0 = CONCAT44(uVar3,iVar16);
        FUN_001d47c8(&local_98,&local_a0);
      }
    }
    uVar7 = (ulong)(*puVar1 >> 1);
    if ((ulong)(lStack_70 - local_78 >> 2) < uVar7) {
      FUN_001bdad0(&local_78);
      uVar7 = (ulong)(*puVar1 >> 1);
    }
    lVar13 = param_2[3];
    puVar8 = (uint *)(lVar11 + (ulong)uVar18 * 8 + 4);
    uVar18 = *puVar8;
    for (uVar12 = 0; uVar12 != uVar7; uVar12 = uVar12 + 1) {
      iVar14 = 0;
      for (lVar11 = 0; lVar11 != 8; lVar11 = lVar11 + 1) {
        iVar16 = (int)*(char *)(param_3 + lVar11) -
                 (int)*(char *)(lVar13 + (ulong)(uVar18 << 3) + (uVar12 & 0x1fffffff) * 8 + lVar11);
        iVar14 = iVar14 + iVar16 * iVar16;
      }
      *(int *)(local_78 + uVar12 * 4) = iVar14;
    }
    uVar18 = *puVar1;
    for (uVar7 = 0; uVar18 >> 1 != uVar7; uVar7 = uVar7 + 1) {
      iVar14 = *(int *)(local_78 + uVar7 * 4);
      if (iVar14 < param_4) {
        *param_1 = iVar14;
        uVar12 = uVar7 + *puVar8;
        *(ulong *)(param_1 + 2) = param_2[3] + (ulong)(uint)((int)uVar12 << 3);
        *(ulong *)(param_1 + 4) = param_2[4] + (uVar12 & 0xffffffff) * 4;
        param_4 = iVar14;
      }
    }
    iVar17 = (uVar18 >> 1) + iVar17;
  } while (iVar17 <= param_5);
  FUN_001ab3e8(&local_98);
  FUN_001ab3e8(&local_78);
  return;
}

