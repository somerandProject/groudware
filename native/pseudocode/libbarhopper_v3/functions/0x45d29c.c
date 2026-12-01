// rea decompile_all
// name: FUN_0045d29c
// address: 0x45d29c
// body: available
// range: 0x45d29c-0x45d65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45d658 to 0x45d678 FUN_0045d678 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045d29c(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint extraout_w8;
  long extraout_x8;
  long lVar7;
  code *pcVar8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  ulong uVar9;
  ulong *unaff_x19;
  long *unaff_x20;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  FUN_0045dec4(*param_1);
  if ((extraout_w8 >> 4 & 1) != 0) {
    FUN_0045d678();
  }
  FUN_0045df10();
  if ((extraout_x9 != 0) && (*(char *)(extraout_x8 + 0x14) != '\x01')) {
    auVar11 = FUN_0045de10();
    FUN_00464c60(auVar11._0_8_,auVar11._8_8_,0x7d5);
  }
  uVar4 = 0;
LAB_0045d318:
  uVar10 = *unaff_x19;
  FUN_0045d86c(uVar10,&DAT_001268a3);
  lVar7 = *unaff_x20;
  if ((*(ulong *)(lVar7 + 0x18) & uVar10) == 0) {
    uVar6 = *(ulong *)(lVar7 + 8);
    lVar7 = *(long *)(lVar7 + 0x10);
    uVar5 = 0xfffffffffffffffd;
    if ((param_3 & 1) == 0) {
      uVar5 = 0xffffffffffffffff;
    }
    do {
      if (*unaff_x19 != uVar10) goto LAB_0045d53c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(unaff_x19,0x10);
      if (bVar3) {
        *unaff_x19 = (uVar6 | uVar5 & uVar10) + lVar7;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
LAB_0045d418:
    if ((((undefined8 *)unaff_x20[1] == (undefined8 *)0x0) ||
        (pcVar8 = *(code **)unaff_x20[1], pcVar8 == (code *)0x0)) ||
       (uVar5 = (*pcVar8)(), (uVar5 & 1) != 0)) {
      FUN_0045df10();
      if ((extraout_x9_01 != 0) && (*(char *)(extraout_x8_01 + 0x14) != '\x01')) {
        auVar11 = FUN_0045de10();
        FUN_00464c60(auVar11._0_8_,auVar11._8_8_,0x83b);
      }
      if (((uint)uVar10 >> 4 & 1) == 0) {
        FUN_001c0b54();
        return;
      }
      FUN_0045d678();
      return;
    }
    FUN_0045cb78();
LAB_0045d4b8:
    FUN_0045c5cc();
    uVar4 = 0;
    param_3 = param_3 | 1;
  }
  else {
    if ((uVar10 & 0x44) == 0) {
      uVar6 = FUN_0045d904(0);
      uVar5 = 0xfb;
      if ((param_3 & 1) != 0) {
        uVar5 = 0xf9;
      }
      if (uVar6 == 0) {
        FUN_0045de48();
        FUN_0045de38(3,extraout_x1,0x7f2);
        FUN_00464c60();
      }
      uVar9 = uVar5 & uVar10 | 4;
      uVar1 = uVar9;
      if ((uVar10 & 1) != 0) {
        uVar1 = uVar5 & uVar10 | 0x24;
      }
      if ((undefined *)*unaff_x20 != &DAT_00148728) {
        uVar1 = uVar9;
      }
      do {
        if (*unaff_x19 != uVar10) {
          ClearExclusiveLocal();
          *(undefined8 *)(unaff_x20[4] + 0x20) = 0;
          goto LAB_0045d550;
        }
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(unaff_x19,0x10);
        if (bVar3) {
          *unaff_x19 = uVar1 | uVar6;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_0045d4b8;
    }
    uVar5 = 0xffffffffffffffdf;
    if ((param_3 & 1) == 0) {
      uVar5 = 0xffffffffffffffff;
    }
    if ((uVar5 & uVar10 & *(ulong *)(lVar7 + 0x20)) == 0) {
      uVar5 = 0xffffffffffffffbe;
      if ((param_3 & 1) != 0) {
        uVar5 = 0xffffffffffffffbc;
      }
      do {
        if (*unaff_x19 != uVar10) goto LAB_0045d53c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(unaff_x19,0x10);
        if (bVar3) {
          *unaff_x19 = uVar5 & uVar10 | 0x41;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      *(long *)((uVar10 & 0xffffffffffffff00) + 0x28) =
           *(long *)((uVar10 & 0xffffffffffffff00) + 0x28) + 0x100;
      do {
        while (uVar10 = *unaff_x19, *unaff_x19 != uVar10) {
          ClearExclusiveLocal();
        }
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(unaff_x19,0x10);
        if (bVar3) {
          *unaff_x19 = uVar10 & 0xffffffffffffffbf | 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_0045d418;
    }
    if (((uint)uVar10 >> 6 & 1) == 0) {
      uVar5 = 0xffffffffffffffbb;
      if ((param_3 & 1) != 0) {
        uVar5 = 0xffffffffffffffb9;
      }
      do {
        if (*unaff_x19 != uVar10) goto LAB_0045d53c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(unaff_x19,0x10);
        if (bVar3) {
          *unaff_x19 = uVar5 & uVar10 | 0x44;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      uVar5 = FUN_0045d904(uVar10 & 0xffffffffffffff00);
      if (uVar5 == 0) {
        FUN_0045de48();
        FUN_0045de38(3,extraout_x1_00,0x821);
        FUN_00464c60();
      }
      uVar10 = (ulong)((uint)uVar10 << 5) & 0x20;
      if ((undefined *)*unaff_x20 != &DAT_00148728) {
        uVar10 = 0;
      }
      do {
        while (*unaff_x19 != *unaff_x19) {
          ClearExclusiveLocal();
        }
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(unaff_x19,0x10);
        if (bVar3) {
          *unaff_x19 = uVar10 | uVar5 | *unaff_x19 & 0xbb | 4;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_0045d4b8;
    }
  }
  goto LAB_0045d550;
LAB_0045d53c:
  ClearExclusiveLocal();
LAB_0045d550:
  FUN_0045df10();
  if ((extraout_x9_00 != 0) && (*(char *)(extraout_x8_00 + 0x14) == '\0')) {
    FUN_00464c60(3,"mutex.cc",0x835,"Check %s failed: %s",
                 "waitp->thread->waitp == nullptr || waitp->thread->suppress_fatal_errors",
                 "detected illegal recursion into Mutex code");
  }
  uVar4 = FUN_0045c1cc(uVar4,1);
  goto LAB_0045d318;
}

