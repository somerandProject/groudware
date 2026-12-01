// rea decompile_all
// name: FUN_0047d8dc
// address: 0x47d8dc
// body: available
// range: 0x47d8dc-0x47ddbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047d8dc(long param_1,long *param_2,long *param_3,uint param_4,undefined4 *param_5,
                 undefined4 *param_6,long *param_7,uint param_8,long param_9,undefined4 param_10,
                 undefined4 param_11,byte *param_12,byte *param_13,byte *param_14,int param_15)

{
  byte bVar1;
  size_t __n;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  long lVar14;
  void *pvVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  byte *local_a0;
  
  lVar14 = 0;
  local_a0 = param_14 + 4;
  *param_3 = param_1;
  do {
    puVar16 = param_5;
    switch(*(undefined1 *)(param_9 + lVar14)) {
    case 0:
      *param_2 = *param_3;
      break;
    case 1:
      *param_2 = *param_3;
      uVar2 = (**(code **)(*param_7 + 0x58))(param_7,0x20);
      puVar4 = (undefined4 *)*param_3;
      *param_3 = (long)(puVar4 + 1);
      *puVar4 = uVar2;
      break;
    case 2:
      bVar1 = *param_13;
      if ((bVar1 & 1) == 0) {
        if (((param_4 >> 9 & 1) != 0) && (1 < bVar1)) {
          uVar7 = (ulong)(bVar1 >> 1);
          pbVar6 = param_13 + 4;
          goto LAB_0047d970;
        }
      }
      else if (((param_4 >> 9 & 1) != 0) && (uVar7 = *(ulong *)(param_13 + 8), uVar7 != 0)) {
        pbVar6 = *(byte **)(param_13 + 0x10);
LAB_0047d970:
        pvVar15 = (void *)*param_3;
        memmove(pvVar15,pbVar6,uVar7 * 4);
        *param_3 = (long)((long)pvVar15 + uVar7 * 4);
      }
      break;
    case 3:
      if ((*param_14 & 1) == 0) {
        pbVar6 = local_a0;
        if (1 < *param_14) goto LAB_0047db34;
      }
      else if (*(long *)(param_14 + 8) != 0) {
        pbVar6 = *(byte **)(param_14 + 0x10);
LAB_0047db34:
        puVar4 = (undefined4 *)*param_3;
        uVar2 = *(undefined4 *)pbVar6;
        *param_3 = (long)(puVar4 + 1);
        *puVar4 = uVar2;
      }
      break;
    case 4:
      puVar4 = (undefined4 *)*param_3;
      puVar16 = param_5 + 1;
      if ((param_8 & 1) == 0) {
        puVar16 = param_5;
      }
      puVar5 = puVar16;
      if (puVar16 < param_6) {
        do {
          uVar7 = (**(code **)(*param_7 + 0x18))(param_7,0x40,*puVar5);
          if ((uVar7 & 1) == 0) break;
          puVar5 = puVar5 + 1;
        } while (puVar5 < param_6);
      }
      if (0 < param_15) {
        if (puVar16 < puVar5) {
          puVar8 = (undefined4 *)*param_3;
          iVar18 = param_15;
          do {
            iVar17 = iVar18;
            puVar5 = puVar5 + -1;
            iVar18 = iVar17 + -1;
            puVar13 = puVar8 + 1;
            *puVar8 = *puVar5;
            if (iVar17 < 2) break;
            puVar8 = puVar13;
          } while (puVar16 < puVar5);
          *param_3 = (long)puVar13;
          if (1 < iVar17) goto LAB_0047db50;
          uVar2 = 0;
        }
        else {
          iVar18 = param_15;
LAB_0047db50:
          uVar2 = (**(code **)(*param_7 + 0x58))(param_7,0x30);
        }
        puVar8 = (undefined4 *)*param_3;
        if (0 < iVar18) {
          if (iVar18 - 1U < 7) {
            puVar13 = puVar8;
          }
          else {
            uVar7 = (ulong)(iVar18 - 1U) + 1;
            uVar11 = uVar7 & 0x1fffffff8;
            puVar13 = puVar8 + uVar11;
            iVar18 = iVar18 - (int)uVar11;
            puVar9 = (undefined8 *)(puVar8 + 4);
            uVar12 = uVar11;
            do {
              puVar9[-1] = CONCAT44(uVar2,uVar2);
              puVar9[-2] = CONCAT44(uVar2,uVar2);
              puVar9[1] = CONCAT44(uVar2,uVar2);
              *puVar9 = CONCAT44(uVar2,uVar2);
              uVar12 = uVar12 - 8;
              puVar9 = puVar9 + 4;
            } while (uVar12 != 0);
            puVar8 = puVar13;
            if (uVar7 == uVar11) goto LAB_0047dbd0;
          }
          iVar18 = iVar18 + 1;
          do {
            iVar18 = iVar18 + -1;
            *puVar13 = uVar2;
            puVar8 = puVar13 + 1;
            puVar13 = puVar13 + 1;
          } while (1 < iVar18);
        }
LAB_0047dbd0:
        *param_3 = (long)(puVar8 + 1);
        *puVar8 = param_10;
      }
      if (puVar5 == puVar16) {
        uVar2 = (**(code **)(*param_7 + 0x58))(param_7,0x30);
        puVar5 = (undefined4 *)*param_3;
        puVar8 = puVar5 + 1;
        *param_3 = (long)puVar8;
        *puVar5 = uVar2;
      }
      else {
        if ((*param_12 & 1) == 0) {
          pbVar6 = param_12 + 1;
          if (1 < *param_12) goto LAB_0047dc74;
LAB_0047dc7c:
          uVar3 = 0xffffffff;
        }
        else {
          if (*(long *)(param_12 + 8) == 0) goto LAB_0047dc7c;
          pbVar6 = *(byte **)(param_12 + 0x10);
LAB_0047dc74:
          uVar3 = (uint)*pbVar6;
        }
        uVar7 = 0;
        uVar10 = 0;
        do {
          puVar13 = (undefined4 *)*param_3;
          if (uVar10 == uVar3) {
            puVar8 = puVar13 + 1;
            *param_3 = (long)puVar8;
            *puVar13 = param_11;
            uVar10 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar10;
            puVar13 = puVar8;
            if ((*param_12 & 1) == 0) {
              if (uVar10 < *param_12 >> 1) {
                bVar1 = param_12[uVar7 + 1];
                goto joined_r0x0047dd04;
              }
            }
            else if (uVar7 < *(ulong *)(param_12 + 8)) {
              bVar1 = *(byte *)(*(long *)(param_12 + 0x10) + uVar7);
joined_r0x0047dd04:
              uVar3 = (uint)bVar1;
              if (uVar3 == 0xff) {
                uVar10 = 0;
                uVar3 = 0xffffffff;
                goto LAB_0047dc90;
              }
            }
            uVar10 = 0;
          }
LAB_0047dc90:
          puVar5 = puVar5 + -1;
          uVar2 = *puVar5;
          puVar8 = puVar13 + 1;
          uVar10 = uVar10 + 1;
          *param_3 = (long)puVar8;
          *puVar13 = uVar2;
        } while (puVar16 != puVar5);
      }
      if (puVar4 != puVar8) {
        puVar8 = puVar8 + -1;
        if (puVar4 < puVar8) {
          do {
            puVar13 = puVar4 + 1;
            uVar2 = *puVar4;
            *puVar4 = *puVar8;
            puVar5 = puVar8 + -1;
            *puVar8 = uVar2;
            puVar8 = puVar5;
            puVar4 = puVar13;
          } while (puVar13 < puVar5);
        }
      }
    }
    lVar14 = lVar14 + 1;
    param_5 = puVar16;
  } while (lVar14 != 4);
  bVar1 = *param_14;
  if ((bVar1 & 1) == 0) {
    if (bVar1 < 4) goto LAB_0047dd74;
    uVar7 = (ulong)(bVar1 >> 1);
  }
  else {
    uVar7 = *(ulong *)(param_14 + 8);
    if (uVar7 < 2) goto LAB_0047dd74;
    local_a0 = *(byte **)(param_14 + 0x10);
  }
  pvVar15 = (void *)*param_3;
  __n = uVar7 * 4 - 4;
  if (__n != 0) {
    memmove(pvVar15,local_a0 + 4,__n);
  }
  *param_3 = (long)pvVar15 + __n;
LAB_0047dd74:
  if ((param_4 & 0xb0) != 0x10) {
    if ((param_4 & 0xb0) == 0x20) {
      param_1 = *param_3;
    }
    *param_2 = param_1;
  }
  return;
}

