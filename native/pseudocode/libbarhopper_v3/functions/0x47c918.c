// rea decompile_all
// name: FUN_0047c918
// address: 0x47c918
// body: available
// range: 0x47c918-0x47ce0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047c918(long param_1,long *param_2,long *param_3,uint param_4,byte *param_5,byte *param_6,
                 long *param_7,uint param_8,long param_9,undefined1 param_10,undefined1 param_11,
                 byte *param_12,byte *param_13,byte *param_14,int param_15)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  long lVar13;
  void *pvVar14;
  int iVar15;
  int iVar16;
  size_t __n;
  byte *pbVar17;
  byte *pbVar18;
  
  pbVar10 = param_14 + 1;
  iVar4 = param_15 + -1;
  lVar13 = 0;
  bVar1 = iVar4 != 0 && 0 < param_15;
  *param_3 = param_1;
  do {
    switch(*(undefined1 *)(param_9 + lVar13)) {
    case 0:
      *param_2 = *param_3;
      break;
    case 1:
      *param_2 = *param_3;
      uVar5 = (**(code **)(*param_7 + 0x38))(param_7,0x20);
      puVar7 = (undefined1 *)*param_3;
      *param_3 = (long)(puVar7 + 1);
      *puVar7 = uVar5;
      break;
    case 2:
      bVar3 = *param_13;
      if ((bVar3 & 1) == 0) {
        if (((param_4 >> 9 & 1) != 0) && (1 < bVar3)) {
          __n = (size_t)(bVar3 >> 1);
          pbVar12 = param_13 + 1;
          goto LAB_0047c9c0;
        }
      }
      else if (((param_4 >> 9 & 1) != 0) && (__n = *(size_t *)(param_13 + 8), __n != 0)) {
        pbVar12 = *(byte **)(param_13 + 0x10);
LAB_0047c9c0:
        pvVar14 = (void *)*param_3;
        memmove(pvVar14,pbVar12,__n);
        *param_3 = (long)pvVar14 + __n;
      }
      break;
    case 3:
      if ((*param_14 & 1) == 0) {
        pbVar12 = pbVar10;
        if (1 < *param_14) goto LAB_0047cba8;
      }
      else if (*(long *)(param_14 + 8) != 0) {
        pbVar12 = *(byte **)(param_14 + 0x10);
LAB_0047cba8:
        pbVar17 = (byte *)*param_3;
        bVar3 = *pbVar12;
        *param_3 = (long)(pbVar17 + 1);
        *pbVar17 = bVar3;
      }
      break;
    case 4:
      if ((param_8 & 1) != 0) {
        param_5 = param_5 + 1;
      }
      pbVar12 = param_5;
      if (param_5 < param_6) {
        do {
          if (((char)*pbVar12 < '\0') ||
             (((uint)*(undefined8 *)(param_7[2] + (ulong)*pbVar12 * 8) >> 6 & 1) == 0))
          goto LAB_0047cae4;
          pbVar12 = pbVar12 + 1;
        } while (param_6 != pbVar12);
        pbVar12 = param_6;
      }
LAB_0047cae4:
      pbVar17 = (byte *)*param_3;
      if (param_15 < 1) {
        if (pbVar12 != param_5) goto LAB_0047cc94;
LAB_0047cbcc:
        uVar5 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
        puVar7 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar7 + 1);
        *puVar7 = uVar5;
      }
      else {
        if (param_5 < pbVar12) {
          pbVar18 = pbVar12 + -1;
          bVar3 = *pbVar18;
          *param_3 = (long)(pbVar17 + 1);
          *pbVar17 = bVar3;
          iVar16 = iVar4;
          if (param_15 < 2) {
            if (!bVar1) goto LAB_0047cb74;
            goto LAB_0047cc38;
          }
          bVar2 = bVar1;
          if (param_5 < pbVar18) {
            pbVar12 = pbVar12 + -2;
            iVar15 = iVar4;
            do {
              pbVar18 = pbVar12;
              pbVar12 = (byte *)*param_3;
              bVar3 = *pbVar18;
              iVar16 = iVar15 + -1;
              bVar2 = iVar16 != 0 && 0 < iVar15;
              *param_3 = (long)(pbVar12 + 1);
              *pbVar12 = bVar3;
              if (iVar15 < 2) break;
              pbVar12 = pbVar18 + -1;
              iVar15 = iVar16;
            } while (param_5 < pbVar18);
          }
          if (bVar2) goto LAB_0047cc38;
LAB_0047cb74:
          uVar5 = 0;
          pbVar12 = pbVar18;
        }
        else {
          pbVar18 = pbVar12;
          iVar16 = param_15;
LAB_0047cc38:
          uVar5 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
          pbVar12 = pbVar18;
        }
        if (0 < iVar16) {
          iVar16 = iVar16 + 1;
          do {
            puVar7 = (undefined1 *)*param_3;
            iVar16 = iVar16 + -1;
            *param_3 = (long)(puVar7 + 1);
            *puVar7 = uVar5;
          } while (1 < iVar16);
        }
        puVar7 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar7 + 1);
        *puVar7 = param_10;
        if (pbVar12 == param_5) goto LAB_0047cbcc;
LAB_0047cc94:
        if ((*param_12 & 1) == 0) {
          pbVar18 = param_12 + 1;
          if (1 < *param_12) goto LAB_0047ccb8;
LAB_0047ccc0:
          uVar6 = 0xffffffff;
        }
        else {
          if (*(long *)(param_12 + 8) == 0) goto LAB_0047ccc0;
          pbVar18 = *(byte **)(param_12 + 0x10);
LAB_0047ccb8:
          uVar6 = (uint)*pbVar18;
        }
        uVar8 = 0;
        uVar11 = 0;
        do {
          if (uVar11 == uVar6) {
            puVar7 = (undefined1 *)*param_3;
            uVar11 = (int)uVar8 + 1;
            uVar8 = (ulong)uVar11;
            *param_3 = (long)(puVar7 + 1);
            *puVar7 = param_11;
            if ((*param_12 & 1) == 0) {
              if (uVar11 < *param_12 >> 1) {
                bVar3 = param_12[uVar8 + 1];
                goto joined_r0x0047cd4c;
              }
            }
            else if (uVar8 < *(ulong *)(param_12 + 8)) {
              bVar3 = *(byte *)(*(long *)(param_12 + 0x10) + uVar8);
joined_r0x0047cd4c:
              uVar6 = (uint)bVar3;
              if (uVar6 == 0xff) {
                uVar11 = 0;
                uVar6 = 0xffffffff;
                goto LAB_0047ccd4;
              }
            }
            uVar11 = 0;
          }
LAB_0047ccd4:
          pbVar12 = pbVar12 + -1;
          bVar3 = *pbVar12;
          pbVar18 = (byte *)*param_3;
          uVar11 = uVar11 + 1;
          *param_3 = (long)(pbVar18 + 1);
          *pbVar18 = bVar3;
        } while (param_5 != pbVar12);
      }
      if ((pbVar17 != (byte *)*param_3) && (pbVar12 = (byte *)*param_3 + -1, pbVar17 < pbVar12)) {
        do {
          pbVar9 = pbVar17 + 1;
          bVar3 = *pbVar17;
          *pbVar17 = *pbVar12;
          pbVar18 = pbVar12 + -1;
          *pbVar12 = bVar3;
          pbVar12 = pbVar18;
          pbVar17 = pbVar9;
        } while (pbVar9 < pbVar18);
      }
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 4);
  bVar3 = *param_14;
  if ((bVar3 & 1) == 0) {
    if (bVar3 < 4) goto LAB_0047cdc4;
    uVar8 = (ulong)(bVar3 >> 1);
  }
  else {
    uVar8 = *(ulong *)(param_14 + 8);
    if (uVar8 < 2) goto LAB_0047cdc4;
    pbVar10 = *(byte **)(param_14 + 0x10);
  }
  pvVar14 = (void *)*param_3;
  memmove(pvVar14,pbVar10 + 1,uVar8 - 1);
  *param_3 = (long)pvVar14 + (uVar8 - 1);
LAB_0047cdc4:
  if ((param_4 & 0xb0) != 0x10) {
    if ((param_4 & 0xb0) == 0x20) {
      param_1 = *param_3;
    }
    *param_2 = param_1;
  }
  return;
}

