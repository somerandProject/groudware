// rea decompile_all
// name: FUN_00b26794
// address: 0xb26794
// body: available
// range: 0xb26794-0xb26b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb26810 to 0x121c748 FUN_0121c748 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb26b60 to 0x121c350 FUN_0121c350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b26794(long param_1,long param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  
code_r0x00b26794:
  switch(*(undefined1 *)(param_2 + 0x17)) {
  case 1:
    uVar6 = 1;
    break;
  case 2:
    uVar6 = 2;
    break;
  case 3:
    uVar6 = 3;
    break;
  case 4:
    uVar6 = 4;
    break;
  case 5:
    *(undefined1 *)(param_1 + 0x17) = 5;
    FUN_0121c748(param_1 + 7U & 0xfffffffffffffff8,param_2 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
    return;
  case 6:
    uVar6 = 6;
    break;
  case 7:
    uVar6 = 7;
    break;
  case 8:
    uVar6 = 8;
    break;
  case 9:
    uVar6 = 9;
    break;
  case 10:
    uVar6 = 10;
    break;
  case 0xb:
    uVar6 = 0xb;
    break;
  case 0xc:
    uVar5 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    *(undefined1 *)(param_1 + 0x17) = 0xc;
    *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar5;
    return;
  default:
    switch(*(undefined1 *)(param_2 + 0x17)) {
    case 0xd:
      uVar6 = 0xd;
      break;
    case 0xe:
      uVar6 = 0xe;
      break;
    case 0xf:
      uVar6 = 0xf;
      break;
    default:
      switch(*(undefined1 *)(param_2 + 0x17)) {
      case 0x15:
        uVar6 = 0x15;
        break;
      case 0x16:
        uVar6 = 0x16;
        break;
      case 0x17:
        *(undefined1 *)(param_1 + 0x17) = 0x17;
        *(undefined1 *)(param_1 + 7U & 0xfffffffffffffff8) =
             *(undefined1 *)(param_2 + 7U & 0xfffffffffffffff8);
        return;
      case 0x18:
        uVar6 = 0x18;
        goto LAB_00b26a08;
      default:
        switch(*(undefined1 *)(param_2 + 0x17)) {
        case 0x1e:
          uVar6 = 0x1e;
          break;
        default:
          bVar1 = *(byte *)(param_2 + 0x17);
          if (bVar1 == 0x27) {
            uVar6 = 0x27;
LAB_00b26b14:
            uVar5 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
            *(undefined1 *)(param_1 + 0x17) = uVar6;
            *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar5;
            return;
          }
          if (bVar1 == 0x26) {
            uVar6 = 0x26;
            goto LAB_00b26b14;
          }
          if (bVar1 == 0x25) {
            uVar6 = 0x25;
            goto LAB_00b26b14;
          }
          if (0x27 < bVar1) {
            return;
          }
          if (bVar1 == 0) {
            *(undefined1 *)(param_1 + 0x17) = 0;
            FUN_0121c350(param_1 + 7U & 0xfffffffffffffff8,param_2 + 7U & 0xfffffffffffffff8,0,
                         0x7fffffff);
            return;
          }
          goto code_r0x00b26794;
        case 0x21:
          uVar6 = 0x21;
          break;
        case 0x22:
          uVar6 = 0x22;
          break;
        case 0x23:
          uVar7 = *(undefined4 *)(param_2 + 7U & 0xfffffffffffffff8);
          *(undefined1 *)(param_1 + 0x17) = 0x23;
          *(undefined4 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar7;
          return;
        case 0x24:
          uVar5 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
          *(undefined1 *)(param_1 + 0x17) = 0x24;
          *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar5;
          return;
        }
        uVar5 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        *(undefined1 *)(param_1 + 0x17) = uVar6;
        *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar5;
        return;
      case 0x1a:
        uVar5 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        *(undefined1 *)(param_1 + 0x17) = 0x1a;
        *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar5;
        return;
      case 0x1c:
        uVar6 = 0x1c;
LAB_00b26a08:
        uVar2 = *(undefined2 *)(param_2 + 7U & 0xfffffffffffffff8);
        *(undefined1 *)(param_1 + 0x17) = uVar6;
        *(undefined2 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar2;
        return;
      }
      uVar7 = *(undefined4 *)(param_2 + 7U & 0xfffffffffffffff8);
      *(undefined1 *)(param_1 + 0x17) = uVar6;
      *(undefined4 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar7;
      return;
    case 0x11:
      uVar6 = 0x11;
      break;
    case 0x12:
      uVar6 = 0x12;
      break;
    case 0x13:
      uVar6 = 0x13;
      goto LAB_00b26910;
    case 0x14:
      uVar6 = 0x14;
LAB_00b26910:
      *(undefined1 *)(param_1 + 0x17) = uVar6;
      *(undefined1 *)(param_1 + 7U & 0xfffffffffffffff8) =
           *(undefined1 *)(param_2 + 7U & 0xfffffffffffffff8);
      return;
    }
    uVar5 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    *(undefined1 *)(param_1 + 0x17) = uVar6;
    *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar5;
    return;
  }
  puVar4 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
  *(undefined1 *)(param_1 + 0x17) = uVar6;
  puVar3 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
  uVar5 = *puVar4;
  puVar3[1] = puVar4[1];
  *puVar3 = uVar5;
  return;
}

