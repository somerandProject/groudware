// rea decompile_all
// name: FUN_01394b5c
// address: 0x1394b5c
// body: available
// range: 0x1394b5c-0x139553f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1395538 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x139553c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01394b5c(long *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  void *pvVar11;
  long local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  puVar1 = (undefined1 *)*param_1;
  uVar3 = param_1[1] - (long)puVar1;
  if ((undefined1 *)param_1[1] == puVar1) goto LAB_01395184;
  puVar5 = (undefined8 *)0x0;
  switch(*puVar1) {
  case 0x61:
    if (1 < uVar3) {
      puVar5 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x4e:
        pcVar10 = "operator&=";
        break;
      default:
        goto code_r0x0139518c;
      case 0x53:
        pcVar10 = "operator=";
        goto LAB_013954a0;
      case 0x61:
        pcVar10 = "operator&&";
        break;
      case 100:
      case 0x6e:
        pvVar11 = (void *)param_1[0x266];
        *param_1 = (long)(puVar1 + 2);
        lVar6 = *(long *)((long)pvVar11 + 8);
        puVar5 = pvVar11;
        if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_01395538;
          lVar6 = 0;
          *puVar5 = pvVar11;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
        puVar5 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
        *puVar5 = &PTR_LAB_01403190;
        pcVar8 = "operator&";
        goto LAB_0139522c;
      }
      goto LAB_01395528;
    }
    break;
  default:
    goto code_r0x0139518c;
  case 99:
    if (uVar3 < 2) break;
    puVar5 = (undefined8 *)0x0;
    switch(puVar1[1]) {
    case 0x6c:
      pcVar10 = "operator()";
      goto LAB_01395528;
    case 0x6d:
      pcVar10 = "operator,";
      break;
    default:
      goto code_r0x0139518c;
    case 0x6f:
      pcVar10 = "operator~";
      break;
    case 0x76:
      cVar2 = *(char *)((long)param_1 + 0x309);
      lVar6 = param_1[0x61];
      *(undefined1 *)(param_1 + 0x61) = 0;
      *param_1 = (long)(puVar1 + 2);
      *(bool *)((long)param_1 + 0x309) = param_2 != (undefined1 *)0x0 || cVar2 != '\0';
                    /* try { // try from 01395328 to 0139532f has its CatchHandler @ 01395540 */
      local_50 = FUN_013887d4(param_1);
      puVar5 = (undefined8 *)0x0;
      if (local_50 != 0) {
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
        puVar5 = (undefined8 *)FUN_01395718(param_1,&local_50);
      }
      *(char *)((long)param_1 + 0x309) = cVar2;
      *(char *)(param_1 + 0x61) = (char)lVar6;
      goto code_r0x0139518c;
    }
    goto LAB_013954a0;
  case 100:
    if (uVar3 < 2) break;
    puVar5 = (undefined8 *)0x0;
    switch(puVar1[1]) {
    case 0x56:
      pcVar10 = "operator/=";
      goto LAB_01395528;
    case 0x61:
      *param_1 = (long)(puVar1 + 2);
      puVar5 = (undefined8 *)FUN_013957a8(param_1,"operator delete[]");
      break;
    case 0x65:
code_r0x013951bc:
      pcVar10 = "operator*";
      goto LAB_013954a0;
    case 0x6c:
      *param_1 = (long)(puVar1 + 2);
      puVar5 = (undefined8 *)FUN_01391f10(param_1,"operator delete");
      break;
    case 0x76:
      pcVar10 = "operator/";
LAB_013954a0:
      *param_1 = (long)(puVar1 + 2);
      puVar5 = (undefined8 *)FUN_0139567c(param_1,pcVar10);
    }
    goto code_r0x0139518c;
  case 0x65:
    if (1 < uVar3) {
      cVar2 = puVar1[1];
      if (cVar2 == 'O') {
        pcVar10 = "operator^=";
      }
      else {
        if (cVar2 != 'q') {
          if (cVar2 == 'o') {
            pcVar10 = "operator^";
            goto LAB_013954a0;
          }
          break;
        }
        pcVar10 = "operator==";
      }
      goto LAB_01395528;
    }
    break;
  case 0x67:
    if (1 < uVar3) {
      if (puVar1[1] == 't') {
        pvVar11 = (void *)param_1[0x266];
        *param_1 = (long)(puVar1 + 2);
        lVar6 = *(long *)((long)pvVar11 + 8);
        puVar5 = pvVar11;
        if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) {
LAB_01395538:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar6 = 0;
          *puVar5 = pvVar11;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
        puVar5 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
        *puVar5 = &PTR_LAB_01403190;
        pcVar8 = "operator>";
        goto LAB_0139522c;
      }
      if (puVar1[1] == 'e') {
        pvVar11 = (void *)param_1[0x266];
        *param_1 = (long)(puVar1 + 2);
        lVar6 = *(long *)((long)pvVar11 + 8);
        puVar5 = pvVar11;
        if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_01395538;
          lVar6 = 0;
          *puVar5 = pvVar11;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
        puVar5 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
        *puVar5 = &PTR_LAB_01403190;
        pcVar8 = "operator>=";
        pcVar10 = "";
        goto LAB_01395230;
      }
    }
    break;
  case 0x69:
    if ((1 < uVar3) && (puVar1[1] == 'x')) {
      pvVar11 = (void *)param_1[0x266];
      *param_1 = (long)(puVar1 + 2);
      lVar6 = *(long *)((long)pvVar11 + 8);
      puVar5 = pvVar11;
      if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_01395538;
        lVar6 = 0;
        *puVar5 = pvVar11;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
      puVar5 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
      *puVar5 = &PTR_LAB_01403190;
      pcVar8 = "operator[]";
      pcVar10 = "";
LAB_01395230:
      *(undefined4 *)(puVar5 + 1) = 0x1010107;
      puVar5[2] = pcVar8;
      puVar5[3] = pcVar10;
      goto code_r0x0139518c;
    }
    break;
  case 0x6c:
    if (uVar3 < 2) break;
    puVar5 = (undefined8 *)0x0;
    switch(puVar1[1]) {
    case 0x53:
      pcVar10 = "operator<<=";
LAB_013954f4:
      *param_1 = (long)(puVar1 + 2);
      puVar5 = (undefined8 *)FUN_013958d4(param_1,pcVar10);
      break;
    case 0x65:
      pcVar10 = "operator<=";
      goto LAB_01395528;
    case 0x69:
      *param_1 = (long)(puVar1 + 2);
      local_50 = FUN_013947dc(param_1);
      puVar5 = (undefined8 *)0x0;
      if (local_50 != 0) {
        puVar5 = (undefined8 *)FUN_01395844(param_1,&local_50);
      }
      break;
    case 0x73:
      pcVar10 = "operator<<";
LAB_01395528:
      *param_1 = (long)(puVar1 + 2);
      puVar5 = (undefined8 *)FUN_013955e0(param_1,pcVar10);
      break;
    case 0x74:
      pcVar10 = "operator<";
      goto LAB_013954a0;
    }
    goto code_r0x0139518c;
  case 0x6d:
    if (1 < uVar3) {
      puVar5 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x49:
        pcVar10 = "operator-=";
        break;
      default:
        goto code_r0x0139518c;
      case 0x4c:
        pcVar10 = "operator*=";
        break;
      case 0x69:
code_r0x01395240:
        pcVar10 = "operator-";
        goto LAB_013954a0;
      case 0x6c:
        goto code_r0x013951bc;
      case 0x6d:
        pcVar10 = "operator--";
      }
      goto LAB_01395528;
    }
    break;
  case 0x6e:
    if (1 < uVar3) {
      puVar5 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x61:
        *param_1 = (long)(puVar1 + 2);
        puVar5 = (undefined8 *)FUN_01395970(param_1,"operator new[]");
        break;
      case 0x65:
        pcVar10 = "operator!=";
        goto LAB_01395528;
      case 0x67:
        goto code_r0x01395240;
      case 0x74:
        pcVar10 = "operator!";
        goto LAB_013954a0;
      case 0x77:
        *param_1 = (long)(puVar1 + 2);
        puVar5 = (undefined8 *)FUN_01395a0c(param_1,"operator new");
      }
      goto code_r0x0139518c;
    }
    break;
  case 0x6f:
    if (1 < uVar3) {
      cVar2 = puVar1[1];
      if (cVar2 == 'R') {
        pcVar10 = "operator|=";
      }
      else {
        if (cVar2 == 'r') {
          pcVar10 = "operator|";
          goto LAB_013954a0;
        }
        if (cVar2 != 'o') break;
        pcVar10 = "operator||";
      }
      goto LAB_01395528;
    }
    break;
  case 0x70:
    if (1 < uVar3) {
      puVar5 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x4c:
        pcVar10 = "operator+=";
        break;
      default:
        goto code_r0x0139518c;
      case 0x6c:
      case 0x73:
        pcVar10 = "operator+";
        goto LAB_013954a0;
      case 0x6d:
        pcVar10 = "operator->*";
        goto LAB_013954f4;
      case 0x70:
        pcVar10 = "operator++";
        break;
      case 0x74:
        pcVar10 = "operator->";
      }
      goto LAB_01395528;
    }
    break;
  case 0x71:
    if ((1 < uVar3) && (puVar1[1] == 'u')) {
      pvVar11 = (void *)param_1[0x266];
      *param_1 = (long)(puVar1 + 2);
      lVar6 = *(long *)((long)pvVar11 + 8);
      puVar5 = pvVar11;
      if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_01395538;
        lVar6 = 0;
        *puVar5 = pvVar11;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
      puVar5 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
      *puVar5 = &PTR_LAB_01403190;
      pcVar8 = "operator?";
LAB_0139522c:
      pcVar10 = pcVar8 + 9;
      goto LAB_01395230;
    }
    break;
  case 0x72:
    if (1 < uVar3) {
      puVar5 = (undefined8 *)0x0;
      switch(puVar1[1]) {
      case 0x4d:
        pcVar10 = "operator%=";
        break;
      default:
        goto code_r0x0139518c;
      case 0x53:
        pcVar10 = "operator>>=";
        goto LAB_013954f4;
      case 0x6d:
        pcVar10 = "operator%";
        goto LAB_013954a0;
      case 0x73:
        pcVar10 = "operator>>";
      }
      goto LAB_01395528;
    }
    break;
  case 0x73:
    if ((1 < uVar3) && (puVar1[1] == 's')) {
      pvVar11 = (void *)param_1[0x266];
      *param_1 = (long)(puVar1 + 2);
      lVar6 = *(long *)((long)pvVar11 + 8);
      puVar5 = pvVar11;
      if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_01395538;
        lVar6 = 0;
        *puVar5 = pvVar11;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
      puVar5 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
      *puVar5 = &PTR_LAB_01403190;
      pcVar8 = "operator<=>";
      pcVar10 = "";
      goto LAB_01395230;
    }
    break;
  case 0x76:
    if ((1 < uVar3) && (0xfffffff5 < (byte)puVar1[1] - 0x3a)) {
      *param_1 = (long)(puVar1 + 2);
      lVar6 = FUN_013947dc(param_1);
      puVar5 = (undefined8 *)0x0;
      if (lVar6 != 0) {
        pvVar11 = (void *)param_1[0x266];
        lVar9 = *(long *)((long)pvVar11 + 8);
        puVar7 = pvVar11;
        if (lVar9 - 0xfd0U < 0xfffffffffffff00f || lVar9 == -0x21) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (void *)0x0) goto LAB_01395538;
          lVar9 = 0;
          *puVar7 = pvVar11;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
        *(long *)((long)puVar7 + 8) = lVar9 + 0x20;
        puVar5 = (undefined8 *)((long)puVar7 + lVar9 + 0x10);
        *puVar5 = &PTR_LAB_01403e40;
        *(undefined4 *)((long)puVar7 + lVar9 + 0x18) = 0x1010104;
        *(long *)((long)puVar7 + lVar9 + 0x20) = lVar6;
      }
      goto code_r0x0139518c;
    }
  }
LAB_01395184:
  puVar5 = (undefined8 *)0x0;
code_r0x0139518c:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar5);
  }
  return;
}

