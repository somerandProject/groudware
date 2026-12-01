// rea decompile_all
// name: FUN_0045d904
// address: 0x45d904
// body: available
// range: 0x45d904-0x45dc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0045d904(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  pthread_t __target_thread;
  undefined8 *puVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  double dVar11;
  sched_param local_28;
  int iStack_24;
  
  puVar7 = (ulong *)param_2[5];
  if (puVar7 != (ulong *)0x0) {
    uVar4 = 0;
    param_2[5] = 0;
    do {
      uVar10 = *puVar7;
      if ((uVar10 & 1) == 0) {
        if (*puVar7 == uVar10) {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(puVar7,0x10);
          if (bVar2) {
            *puVar7 = uVar10 | 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
          if (cVar1 == '\0') {
            lVar6 = param_2[4];
            if (*(long *)(lVar6 + 0x20) != 0) {
              FUN_0045de04();
              FUN_0045ddf8();
              FUN_00464c60(3,extraout_x1,0xa44);
              lVar6 = param_2[4];
            }
            puVar8 = (undefined8 *)(uVar10 & 0xfffffffffffffffc);
            *(undefined8 **)(lVar6 + 0x20) = param_2;
            if (puVar8 == (undefined8 *)0x0) {
              *(undefined8 *)param_2[4] = param_2[4];
            }
            else {
              *(undefined8 *)param_2[4] = *puVar8;
              *puVar8 = param_2[4];
            }
            *(undefined4 *)(param_2[4] + 0x1c) = 1;
            *puVar7 = uVar10 & 2 | param_2[4];
            return param_1;
          }
        }
        else {
          ClearExclusiveLocal();
        }
      }
      uVar4 = FUN_0045dea0(uVar4);
    } while( true );
  }
  puVar8 = (undefined8 *)param_2[4];
  if ((((undefined8 *)puVar8[4] != (undefined8 *)0x0) && ((undefined8 *)puVar8[4] != param_2)) &&
     (*(char *)((long)puVar8 + 0x14) == '\0')) {
    FUN_00464c60(3,"mutex.cc",0x3ab,"Check %s failed: %s",
                 "s->waitp == nullptr || s->waitp == waitp || s->suppress_fatal_errors",
                 "detected illegal recursion into Mutex code");
  }
  puVar8[4] = param_2;
  puVar8[1] = 0;
  *(undefined2 *)(puVar8 + 2) = 1;
  *(byte *)((long)puVar8 + 0x12) = (byte)(param_4 >> 1) & 1;
  puVar5 = puVar8;
  if (param_1 == (undefined8 *)0x0) {
    *puVar8 = puVar8;
    puVar8[5] = param_3;
    *(undefined1 *)((long)puVar8 + 0x13) = 0;
    goto LAB_0045db4c;
  }
  lVar6 = thunk_FUN_00465890();
  if ((long)puVar8[6] < lVar6) {
    __target_thread = pthread_self();
    iVar3 = pthread_getschedparam(__target_thread,&iStack_24,&local_28);
    if (iVar3 == 0) {
      *(int *)(puVar8 + 3) = local_28.__sched_priority;
      dVar11 = (double)FUN_004644fc();
      puVar8[6] = lVar6 + (long)dVar11;
    }
    else {
      FUN_00464c60(2,"mutex.cc",0x3c2,"pthread_getschedparam failed: %d",iVar3);
    }
  }
  if (*(int *)(param_1 + 3) < *(int *)(puVar8 + 3)) {
    if (*(char *)((long)param_1 + 0x13) == '\0') {
      puVar5 = param_1;
      do {
        puVar9 = puVar5;
        puVar5 = (undefined8 *)FUN_0045c530(*puVar9);
      } while (*(int *)(puVar8 + 3) <= *(int *)(puVar5 + 3));
LAB_0045daf4:
      *puVar8 = *puVar9;
      *puVar9 = puVar8;
      if ((puVar9[1] != 0) && (uVar10 = FUN_0045c4f4(puVar9,puVar8), (uVar10 & 1) == 0)) {
        FUN_0045de04();
        FUN_0045ddf8();
        FUN_00464c60(3,extraout_x1_00,0x3f1);
      }
      if ((puVar9 != param_1) && (*(char *)(puVar9 + 2) != '\0')) {
        uVar4 = *puVar9;
        uVar10 = FUN_0045deb8();
        if ((uVar10 & 1) != 0) {
          puVar9[1] = uVar4;
        }
      }
      uVar4 = *puVar8;
      uVar10 = FUN_0045deec();
      if ((uVar10 & 1) != 0) {
        puVar8[1] = uVar4;
      }
      puVar5 = param_1;
      goto LAB_0045db4c;
    }
    if ((undefined *)*param_2 == &DAT_00148728) {
      puVar9 = param_1;
      if (((long *)param_2[1] == (long *)0x0) || (*(long *)param_2[1] == 0)) goto LAB_0045daf4;
    }
  }
  *puVar8 = *param_1;
  *param_1 = puVar8;
  puVar8[5] = param_1[5];
  *(undefined1 *)((long)puVar8 + 0x13) = *(undefined1 *)((long)param_1 + 0x13);
  if ((*(char *)(param_1 + 2) != '\0') && (uVar10 = FUN_0045c4f4(param_1,puVar8), (uVar10 & 1) != 0)
     ) {
    param_1[1] = puVar8;
  }
LAB_0045db4c:
  *(undefined4 *)((long)puVar8 + 0x1c) = 1;
  return puVar5;
}

