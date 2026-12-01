// rea decompile_all
// name: FUN_003dc1bc
// address: 0x3dc1bc
// body: available
// range: 0x3dc1bc-0x3dc5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003dc1bc(long param_1,undefined8 param_2,uint param_3,undefined8 *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  uint uVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  size_t sVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined1 auStack_88 [8];
  long local_80;
  long local_78;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  FUN_003dd464(param_1,param_3 & 1);
  puVar3 = (undefined8 *)(*DAT_004ae048)(DAT_004ae040,0x38);
  if (puVar3 == (undefined8 *)0x0) {
    return 6;
  }
  puVar3[6] = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  sVar13 = (ulong)*(uint *)(param_1 + 0x1c) * 0x120;
  pvVar4 = (void *)(*DAT_004ae048)(DAT_004ae040,sVar13);
  if (pvVar4 == (void *)0x0) {
    puVar3[1] = 0;
    iVar2 = 6;
    goto LAB_003dc598;
  }
  memset(pvVar4,0,sVar13);
  puVar3[1] = pvVar4;
  puVar3[2] = (ulong)*(uint *)(param_1 + 0x1c);
  if ((param_3 >> 4 & 1) == 0) {
LAB_003dc2b4:
    uVar14 = *(undefined8 *)(param_1 + 0x10);
    uVar6 = *(uint *)(param_1 + 0x1c);
    if (uVar6 == 0) goto LAB_003dc358;
    lVar15 = 0;
    lVar16 = 0;
    uVar8 = 0;
    iVar2 = 6;
    do {
      lVar11 = *(long *)(param_1 + 0x20);
      piVar7 = (int *)(lVar11 + lVar15);
      if (*piVar7 != 0) {
        iVar2 = (**(code **)(piVar7 + 0x2e))
                          (piVar7,uVar14,*(undefined4 *)(param_1 + 8),puVar3[1] + lVar16);
        if (iVar2 != 0) goto LAB_003dc51c;
        *(undefined8 *)(puVar3[1] + lVar16 + 8) = *(undefined8 *)(lVar11 + lVar15 + 0xc0);
        uVar6 = *(uint *)(param_1 + 0x1c);
      }
      uVar8 = uVar8 + 1;
      lVar16 = lVar16 + 0x120;
      lVar15 = lVar15 + 200;
    } while (uVar8 < uVar6);
  }
  else {
    if (*(uint *)(param_1 + 0x1c) != 0) {
      piVar7 = (int *)0x0;
      uVar8 = 0;
      piVar10 = *(int **)(param_1 + 0x20);
      do {
        uVar8 = uVar8 + 1;
        if (*piVar10 != 0) {
          piVar7 = piVar10;
        }
        piVar10 = piVar10 + 0x32;
      } while (uVar8 < *(uint *)(param_1 + 0x1c));
      if (piVar7 != (int *)0x0) {
        piVar7[0x27] = piVar7[0x27] | 0x10;
      }
      goto LAB_003dc2b4;
    }
LAB_003dc358:
    iVar2 = 6;
  }
  sVar13 = (ulong)*(uint *)(param_1 + 8) * 0x18;
  pvVar4 = (void *)(*DAT_004ae048)(DAT_004ae040,sVar13);
  if (pvVar4 == (void *)0x0) {
    puVar3[3] = 0;
LAB_003dc51c:
    puVar5 = (undefined8 *)puVar3[1];
  }
  else {
    memset(pvVar4,0,sVar13);
    puVar3[3] = pvVar4;
    puVar3[4] = (ulong)*(uint *)(param_1 + 8);
    FUN_003e4694(auStack_88,param_1);
    if (*(int *)(param_1 + 8) != 0) {
      lVar15 = 0;
      lVar16 = 0;
      uVar8 = 0;
      do {
        lVar12 = *(long *)(param_1 + 0x10);
        lVar11 = lVar12 + lVar16;
        if ((*(int *)(lVar11 + 8) != 0) && (*(int *)(lVar11 + 4) == 1)) {
          lVar17 = puVar3[3];
          lVar11 = FUN_003ddc60(param_1,uVar8 & 0xffffffff);
          plVar1 = (long *)(lVar17 + lVar15);
          *plVar1 = lVar11;
          lVar12 = lVar12 + lVar16;
          lVar9 = *(long *)(lVar12 + 0x68);
          plVar1[1] = lVar9;
          if (lVar9 == 0) {
            if ((*(byte *)(lVar12 + 0x60) & 3) == 0) {
              FUN_003e483c(auStack_88,uVar8 & 0xffffffff,lVar11 + 0xfU & 0xfffffffffffffff0);
            }
            else {
              *(undefined1 *)(lVar17 + lVar15 + 0x10) = 1;
            }
          }
        }
        uVar8 = uVar8 + 1;
        lVar16 = lVar16 + 0x88;
        lVar15 = lVar15 + 0x18;
      } while (uVar8 < *(uint *)(param_1 + 8));
    }
    FUN_003e486c(auStack_88);
    if (local_80 == 0) {
LAB_003dc4f4:
      (*DAT_004ae058)(DAT_004ae040,local_78);
      puVar3[6] = param_2;
      *param_4 = puVar3;
      return 0;
    }
    lVar16 = (*DAT_004ae060)(DAT_004ae040,0x10,local_80 + 0x10);
    puVar3[5] = lVar16;
    if (lVar16 != 0) {
      uVar6 = *(uint *)(param_1 + 8);
      if (uVar6 != 0) {
        lVar15 = 0;
        lVar16 = 0;
        uVar8 = 0;
        do {
          lVar12 = *(long *)(param_1 + 0x10);
          lVar11 = lVar12 + lVar16;
          if ((((*(int *)(lVar11 + 8) != 0) && (*(int *)(lVar11 + 4) == 1)) &&
              (*(long *)(lVar12 + lVar16 + 0x68) == 0)) &&
             (*(char *)(puVar3[3] + lVar15 + 0x10) == '\0')) {
            *(long *)(puVar3[3] + lVar15 + 8) = *(long *)(local_78 + lVar15 + 0x10) + puVar3[5];
            uVar6 = *(uint *)(param_1 + 8);
          }
          uVar8 = uVar8 + 1;
          lVar16 = lVar16 + 0x88;
          lVar15 = lVar15 + 0x18;
        } while (uVar8 < uVar6);
      }
      goto LAB_003dc4f4;
    }
    (*DAT_004ae058)(DAT_004ae040,local_78);
    puVar5 = (undefined8 *)puVar3[1];
  }
  if (puVar5 != (undefined8 *)0x0) {
    if (puVar3[2] != 0) {
      FUN_003f2030(*puVar5);
      if (1 < (ulong)puVar3[2]) {
        uVar8 = 1;
        lVar16 = 0x120;
        do {
          FUN_003f2030(*(undefined8 *)(puVar3[1] + lVar16));
          uVar8 = uVar8 + 1;
          lVar16 = lVar16 + 0x120;
        } while (uVar8 < (ulong)puVar3[2]);
      }
      puVar5 = (undefined8 *)puVar3[1];
    }
    (*DAT_004ae058)(DAT_004ae040,puVar5);
    (*DAT_004ae058)(DAT_004ae040,puVar3[3]);
    (*DAT_004ae068)(DAT_004ae040,puVar3[5]);
  }
LAB_003dc598:
  (*DAT_004ae058)(DAT_004ae040,puVar3);
  return iVar2;
}

