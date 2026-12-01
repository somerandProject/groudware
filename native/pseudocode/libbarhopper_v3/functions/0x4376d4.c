// rea decompile_all
// name: FUN_004376d4
// address: 0x4376d4
// body: available
// range: 0x4376d4-0x437aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004376d4(long param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  ulong uVar10;
  ushort *puVar11;
  void *pvVar12;
  undefined8 uVar13;
  uint *puVar14;
  undefined8 *puVar15;
  void *pvVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long *local_98;
  long local_90;
  long local_88;
  void *local_80;
  void *pvStack_78;
  undefined8 local_70;
  
  if ((param_2 == (uint *)0x0) || (*param_2 == 0)) {
    uVar13 = 0;
  }
  else {
    local_80 = (void *)0x0;
    pvStack_78 = (void *)0x0;
    local_70 = 0;
    FUN_00437af0(&local_80);
    puVar14 = param_2 + 1;
    if (*param_2 != 0) {
      puVar1 = puVar14 + *param_2;
      do {
        pvVar6 = pvStack_78;
        pvVar5 = local_80;
        piVar2 = (int *)((long)puVar14 + (ulong)*puVar14);
        puVar11 = (ushort *)((long)piVar2 - (long)*piVar2);
        if ((*puVar11 < 9) || (uVar10 = (ulong)puVar11[4], uVar10 == 0)) {
          FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                       "Missing exported method name for SignatureDef");
          uVar13 = 1;
          goto LAB_00437a5c;
        }
        if (puVar11[2] == 0) {
          uVar4 = *(uint *)((long)piVar2 + uVar10);
          uVar13 = *(undefined8 *)(param_1 + 0x10);
          pcVar8 = "NULL SignatureDef inputs for exported method %s";
LAB_00437a2c:
          FUN_0044194c(uVar13,pcVar8,(long)piVar2 + uVar4 + uVar10 + 4);
          uVar13 = 1;
          goto LAB_00437a5c;
        }
        if (puVar11[3] == 0) {
          uVar4 = *(uint *)((long)piVar2 + uVar10);
          uVar13 = *(undefined8 *)(param_1 + 0x10);
          pcVar8 = "NULL SignatureDef outputs for exported method %s";
          goto LAB_00437a2c;
        }
        if ((long)pvStack_78 - (long)local_80 == -0x50) {
          if (pvStack_78 != local_80) {
            lVar17 = 0;
            lVar19 = (long)local_80 - (long)pvStack_78;
            do {
              if ((*(byte *)((long)pvVar6 + lVar17 + -0x20) & 1) != 0) {
                free(*(void **)((long)pvVar6 + lVar17 + -0x10));
              }
              FUN_00435630((long)pvVar6 + lVar17 + -0x38,
                           *(undefined8 *)((long)pvVar6 + lVar17 + -0x30));
              FUN_00435630((long)pvVar6 + lVar17 + -0x50,
                           *(undefined8 *)((long)pvVar6 + lVar17 + -0x48));
              lVar17 = lVar17 + -0x50;
            } while (lVar19 != lVar17);
          }
          pvStack_78 = pvVar5;
        }
        else {
          FUN_00438f5c(&local_80,1);
        }
        pvVar5 = pvStack_78;
        puVar15 = (undefined8 *)((long)pvStack_78 + -0x50);
        if ((*(ushort *)((long)piVar2 - (long)*piVar2) < 5) ||
           (uVar10 = (ulong)((ushort *)((long)piVar2 - (long)*piVar2))[2], uVar10 == 0)) {
          lVar17 = 0;
        }
        else {
          puVar3 = (uint *)((long)piVar2 + uVar10);
          lVar17 = (long)puVar3 + (ulong)*puVar3;
        }
        FUN_00437cd8(&local_98,lVar17);
        plVar18 = (long *)((long)pvVar5 + -0x48);
        FUN_00435630(puVar15,*plVar18);
        *(long **)((long)pvVar5 + -0x50) = local_98;
        *plVar18 = local_90;
        *(long *)((long)pvVar5 + -0x40) = local_88;
        if (local_88 == 0) {
          *puVar15 = plVar18;
        }
        else {
          *(long **)(local_90 + 0x10) = plVar18;
          local_90 = 0;
          local_88 = 0;
          local_98 = &local_90;
        }
        FUN_00435630(&local_98,local_90);
        if ((*(ushort *)((long)piVar2 - (long)*piVar2) < 7) ||
           (uVar10 = (ulong)((ushort *)((long)piVar2 - (long)*piVar2))[3], uVar10 == 0)) {
          lVar17 = 0;
        }
        else {
          puVar3 = (uint *)((long)piVar2 + uVar10);
          lVar17 = (long)puVar3 + (ulong)*puVar3;
        }
        FUN_00437cd8(&local_98,lVar17);
        plVar18 = (long *)((long)pvVar5 + -0x30);
        FUN_00435630((undefined8 *)((long)pvVar5 + -0x38),*plVar18);
        *(long **)((long)pvVar5 + -0x38) = local_98;
        *plVar18 = local_90;
        *(long *)((long)pvVar5 + -0x28) = local_88;
        if (local_88 == 0) {
          *(undefined8 *)((long)pvVar5 + -0x38) = plVar18;
        }
        else {
          *(long **)(local_90 + 0x10) = plVar18;
          local_90 = 0;
          local_88 = 0;
          local_98 = &local_90;
        }
        FUN_00435630(&local_98,local_90);
        if (*(ushort *)((long)piVar2 - (long)*piVar2) < 9) {
          lVar17 = 0;
        }
        else {
          uVar10 = (ulong)((ushort *)((long)piVar2 - (long)*piVar2))[4];
          lVar17 = 0;
          if (uVar10 != 0) {
            puVar3 = (uint *)((long)piVar2 + uVar10);
            lVar17 = (long)puVar3 + (ulong)*puVar3;
          }
        }
        FUN_004869a0((long)pvVar5 + -0x20,lVar17 + 4);
        if (*(ushort *)((long)piVar2 - (long)*piVar2) < 0xd) {
          uVar9 = 0;
        }
        else {
          uVar10 = (ulong)((ushort *)((long)piVar2 - (long)*piVar2))[6];
          uVar9 = 0;
          if (uVar10 != 0) {
            uVar9 = *(undefined4 *)((long)piVar2 + uVar10);
          }
        }
        puVar14 = puVar14 + 1;
        *(undefined4 *)((long)pvVar5 + -8) = uVar9;
      } while (puVar14 != puVar1);
    }
    uVar7 = local_70;
    pvVar6 = pvStack_78;
    pvVar5 = local_80;
    pvStack_78 = (void *)0x0;
    local_70 = 0;
    local_80 = (void *)0x0;
    pvVar12 = *(void **)(param_3 + 0x100);
    if (pvVar12 != (void *)0x0) {
      pvVar16 = *(void **)(param_3 + 0x108);
      if (pvVar16 == pvVar12) {
        pvVar16 = pvVar12;
      }
      else {
        lVar17 = 0;
        do {
          if ((*(byte *)((long)pvVar16 + lVar17 + -0x20) & 1) != 0) {
            free(*(void **)((long)pvVar16 + lVar17 + -0x10));
          }
          FUN_00435630((long)pvVar16 + lVar17 + -0x38,
                       *(undefined8 *)((long)pvVar16 + lVar17 + -0x30));
          FUN_00435630((long)pvVar16 + lVar17 + -0x50,
                       *(undefined8 *)((long)pvVar16 + lVar17 + -0x48));
          lVar17 = lVar17 + -0x50;
        } while ((long)pvVar12 - (long)pvVar16 != lVar17);
        pvVar16 = *(void **)(param_3 + 0x100);
      }
      *(void **)(param_3 + 0x108) = pvVar12;
      free(pvVar16);
    }
    uVar13 = 0;
    *(void **)(param_3 + 0x108) = pvVar6;
    *(void **)(param_3 + 0x100) = pvVar5;
    *(undefined8 *)(param_3 + 0x110) = uVar7;
LAB_00437a5c:
    pvVar6 = pvStack_78;
    pvVar5 = local_80;
    if (local_80 != (void *)0x0) {
      if (pvStack_78 != local_80) {
        lVar17 = 0;
        lVar19 = (long)local_80 - (long)pvStack_78;
        do {
          if ((*(byte *)((long)pvVar6 + lVar17 + -0x20) & 1) != 0) {
            free(*(void **)((long)pvVar6 + lVar17 + -0x10));
          }
          FUN_00435630((long)pvVar6 + lVar17 + -0x38,*(undefined8 *)((long)pvVar6 + lVar17 + -0x30))
          ;
          FUN_00435630((long)pvVar6 + lVar17 + -0x50,*(undefined8 *)((long)pvVar6 + lVar17 + -0x48))
          ;
          lVar17 = lVar17 + -0x50;
        } while (lVar19 != lVar17);
      }
      pvStack_78 = pvVar5;
      free(local_80);
    }
  }
  return uVar13;
}

