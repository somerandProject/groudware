// rea decompile_all
// name: FUN_0039f37c
// address: 0x39f37c
// body: available
// range: 0x39f37c-0x39f69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0039f37c(long param_1,long param_2,long param_3,long param_4,char *param_5,long param_6,
            long param_7)

{
  undefined8 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  ulong local_90;
  long local_88;
  ulong local_80;
  undefined8 local_78;
  
  if (param_4 == 0) {
    local_78 = 0;
  }
  else {
    local_78 = *(undefined8 *)(param_4 + 8);
  }
  uVar1 = *(undefined8 *)(param_2 + 8);
  cVar3 = *param_5;
  lVar9 = *(long *)(param_1 + 0x10);
  iVar4 = *(int *)(*(long *)(param_2 + 0x10) + 4);
  lVar13 = (long)iVar4;
  lVar8 = 4;
  if (cVar3 != '\0') {
    lVar8 = 8;
  }
  lVar7 = 8;
  if (cVar3 != '\0') {
    lVar7 = 4;
  }
  uVar6 = *(uint *)(lVar9 + lVar7);
  uVar2 = *(uint *)(lVar9 + lVar8);
  iVar5 = *(int *)(lVar9 + 0xc);
  uVar10 = (ulong)uVar6;
  if (param_3 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined8 *)(param_3 + 8);
  }
  if (cVar3 == '\0') {
    if (0 < (int)uVar2) {
      if (param_6 == 0) {
        local_88 = 0;
        local_80 = 0;
        local_90 = 0;
        do {
          if (0 < (int)uVar6) {
            uVar16 = -(local_80 >> 0x1f) & 0xfffffffc00000000 | local_80 << 2;
            uVar11 = uVar10;
            lVar8 = local_88;
            do {
              if (param_7 == 0) {
                lVar9 = 0;
              }
              else {
                lVar9 = *(long *)(param_7 + 8);
              }
              FUN_003b374c(*(long *)(param_1 + 8) + uVar16,uVar1,uVar14,local_78,iVar5,iVar4,1,iVar4
                           ,*(undefined4 *)(param_5 + 4),local_90 * lVar13 * 4,lVar9 + lVar8);
              lVar8 = lVar8 + lVar13 * 4;
              uVar11 = uVar11 - 1;
              uVar16 = uVar16 + (long)iVar5 * 4;
            } while (uVar11 != 0);
          }
          local_90 = local_90 + 1;
          local_88 = local_88 + lVar13 * (int)uVar6 * 4;
          local_80 = (ulong)((int)local_80 + uVar6 * iVar5);
        } while (local_90 != uVar2);
      }
      else {
        local_88 = 0;
        local_80 = 0;
        local_90 = 0;
        do {
          if (0 < (int)uVar6) {
            uVar16 = -(local_80 >> 0x1f) & 0xfffffffc00000000 | local_80 << 2;
            lVar9 = *(long *)(param_6 + 8);
            uVar11 = uVar10;
            lVar8 = local_88;
            do {
              if (param_7 == 0) {
                lVar7 = 0;
              }
              else {
                lVar7 = *(long *)(param_7 + 8);
              }
              FUN_003b374c(*(long *)(param_1 + 8) + uVar16,uVar1,uVar14,local_78,iVar5,iVar4,1,iVar4
                           ,*(undefined4 *)(param_5 + 4),lVar9 + local_90 * lVar13 * 4,lVar7 + lVar8
                          );
              lVar8 = lVar8 + lVar13 * 4;
              uVar11 = uVar11 - 1;
              uVar16 = uVar16 + (long)iVar5 * 4;
            } while (uVar11 != 0);
          }
          local_90 = local_90 + 1;
          local_88 = local_88 + lVar13 * (int)uVar6 * 4;
          local_80 = (ulong)((int)local_80 + uVar6 * iVar5);
        } while (local_90 != uVar2);
      }
    }
  }
  else {
    if (param_6 == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined8 *)(param_6 + 8);
    }
    if (0 < (int)uVar6) {
      iVar15 = 0;
      iVar17 = 0;
      do {
        if (param_7 == 0) {
          lVar8 = 0;
        }
        else {
          lVar8 = *(long *)(param_7 + 8);
        }
        FUN_003b374c(*(long *)(param_1 + 8) + (long)iVar15 * 4,uVar1,uVar14,local_78,iVar5,iVar4,
                     uVar2,iVar4,*(undefined4 *)(param_5 + 4),uVar12,lVar8 + (long)iVar17 * 4);
        uVar10 = uVar10 - 1;
        iVar15 = iVar15 + uVar2 * iVar5;
        iVar17 = iVar17 + uVar2 * iVar4;
      } while (uVar10 != 0);
    }
  }
  return 0;
}

