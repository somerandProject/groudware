// rea decompile_all
// name: FUN_013776e8
// address: 0x13776e8
// body: available
// range: 0x13776e8-0x1377bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1377b50 to 0x13a7de0 std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::push_back (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013776e8(undefined4 *param_1,
                 basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 *param_2,ulong param_3,char param_4,char param_5,undefined1 param_6)

{
  ulong uVar1;
  undefined4 uVar2;
  size_t __n;
  bool bVar3;
  undefined2 uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  long lVar6;
  long lVar7;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar9;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar8;
  long lVar10;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar11;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar12;
  undefined8 uVar13;
  
  if ((param_3 & 1) == 0) {
    bVar3 = false;
  }
  else {
    uVar1 = (ulong)((byte)*param_2 >> 1);
    if (((byte)*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    bVar3 = uVar1 == 4;
  }
  if (param_4 == '\x01') {
    switch(param_6) {
    case 0:
      *param_1 = 0x4000203;
      if (param_5 == '\0') {
        return;
      }
      if (param_5 == '\x02') {
        return;
      }
      if (param_5 != '\x01') goto switchD_0137798c_default;
      goto joined_r0x01377b6c;
    case 1:
      *(undefined1 *)param_1 = 3;
      *(undefined1 *)((long)param_1 + 3) = 4;
      break;
    case 2:
      *(undefined1 *)param_1 = 2;
      *(undefined1 *)((long)param_1 + 3) = 3;
      if (param_5 == '\x02') {
        uVar4 = 0x104;
        goto LAB_01377af8;
      }
      if (param_5 == '\x01') {
        uVar4 = 0x400;
        goto LAB_01377b28;
      }
      if (param_5 != '\0') goto switchD_0137798c_default;
      uVar4 = 0x400;
      goto LAB_01377aec;
    case 3:
      *(undefined1 *)param_1 = 3;
      *(undefined1 *)((long)param_1 + 3) = 4;
      break;
    case 4:
      *(undefined1 *)param_1 = 2;
      *(undefined1 *)((long)param_1 + 3) = 4;
      if (param_5 != '\x02') {
        if (param_5 == '\x01') {
          uVar4 = 0x103;
          goto LAB_01377af8;
        }
        if (param_5 == '\0') {
          uVar4 = 3;
          goto LAB_01377aec;
        }
        goto switchD_0137798c_default;
      }
      uVar4 = 0x300;
      goto LAB_01377b28;
    default:
      goto switchD_0137798c_default;
    }
    if (param_5 == '\x02') {
      uVar4 = 0x201;
LAB_01377af8:
      *(undefined2 *)((long)param_1 + 1) = uVar4;
      if (!bVar3) {
        return;
      }
      if (((byte)*param_2 & 1) == 0) {
        lVar6 = (ulong)((byte)*param_2 >> 1) - 1;
        pbVar5 = param_2 + lVar6 * 4 + 4;
        *param_2 = SUB41((int)lVar6 << 1,0);
      }
      else {
        pbVar5 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                  *)(*(long *)(param_2 + 0x10) + (*(long *)(param_2 + 8) + -1) * 4);
        *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + -1;
      }
      *(undefined4 *)pbVar5 = 0;
      return;
    }
    if (param_5 == '\x01') {
      uVar4 = 2;
LAB_01377b28:
      *(undefined2 *)((long)param_1 + 1) = uVar4;
      if (bVar3) {
        return;
      }
      std::__ndk1::
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      push_back(param_2,L' ');
      return;
    }
    if (param_5 != '\0') goto switchD_0137798c_default;
    uVar4 = 2;
    goto LAB_01377aec;
  }
  if (param_4 != '\0') goto switchD_0137798c_default;
  if (bVar3) {
    uVar1 = (ulong)((byte)*param_2 >> 1);
    pbVar5 = param_2 + 4;
    if (((byte)*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(param_2 + 0x10);
    }
    if (uVar1 != 3) {
      if (uVar1 == 4) {
        uVar2 = *(undefined4 *)(pbVar5 + 0xc);
        __n = (long)(pbVar5 + 0xc) - (long)pbVar5;
        if (__n != 0) {
          memmove(pbVar5 + (0x10 - __n),pbVar5,__n);
        }
        *(undefined4 *)pbVar5 = uVar2;
      }
      else {
        lVar6 = uVar1 * 4 + -0xc;
        if (lVar6 == 0xc) {
          uVar13 = *(undefined8 *)pbVar5;
          uVar2 = *(undefined4 *)(pbVar5 + 8);
          *(undefined8 *)pbVar5 = *(undefined8 *)(pbVar5 + 0xc);
          *(undefined8 *)(pbVar5 + 0xc) = uVar13;
          *(undefined4 *)(pbVar5 + 8) = *(undefined4 *)(pbVar5 + 0x14);
          *(undefined4 *)(pbVar5 + 0x14) = uVar2;
        }
        else {
          lVar7 = 3;
          lVar6 = lVar6 >> 2;
          do {
            lVar10 = lVar6;
            lVar6 = 0;
            if (lVar10 != 0) {
              lVar6 = lVar7 / lVar10;
            }
            lVar6 = lVar7 - lVar6 * lVar10;
            lVar7 = lVar10;
          } while (lVar6 != 0);
          if (lVar10 != 0) {
            pbVar9 = pbVar5 + lVar10 * 4;
            do {
              pbVar8 = pbVar9 + -4;
              uVar2 = *(undefined4 *)pbVar8;
              pbVar11 = pbVar8;
              pbVar9 = pbVar9 + 8;
              do {
                pbVar12 = pbVar9;
                pbVar9 = pbVar12 + 0xc;
                if ((long)(pbVar5 + (uVar1 * 4 - (long)pbVar12)) < 0xd) {
                  pbVar9 = pbVar5 + (3 - ((ulong)(pbVar5 + (uVar1 * 4 - (long)pbVar12)) >> 2)) * 4;
                }
                *(undefined4 *)pbVar11 = *(undefined4 *)pbVar12;
                pbVar11 = pbVar12;
              } while (pbVar9 != pbVar8);
              *(undefined4 *)pbVar12 = uVar2;
              pbVar9 = pbVar8;
            } while (pbVar8 != pbVar5);
          }
        }
      }
    }
  }
  switch(param_6) {
  case 0:
    *param_1 = 0x2000403;
    if (param_5 == '\0') {
      return;
    }
    if (param_5 == '\x02') {
      return;
    }
    if (param_5 == '\x01') goto joined_r0x01377b6c;
  default:
switchD_0137798c_default:
    *param_1 = 0x4000302;
    return;
  case 1:
    *(undefined1 *)param_1 = 3;
    *(undefined1 *)((long)param_1 + 3) = 2;
    if (param_5 == '\x02') {
      uVar4 = 0x401;
      goto LAB_01377b8c;
    }
    if (param_5 != '\x01') {
      if (param_5 == '\0') {
        uVar4 = 4;
        goto LAB_01377aec;
      }
      goto switchD_0137798c_default;
    }
    uVar4 = 4;
    break;
  case 2:
    *(undefined1 *)param_1 = 4;
    *(undefined1 *)((long)param_1 + 3) = 3;
    if (param_5 != '\x02') {
      if (param_5 == '\x01') {
        if (!bVar3) {
          std::__ndk1::
          basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
          insert(param_2,0,1,L' ');
        }
      }
      else {
LAB_01377a4c:
        if (param_5 != '\0') goto switchD_0137798c_default;
      }
      uVar4 = 0x200;
LAB_01377aec:
      *(undefined2 *)((long)param_1 + 1) = uVar4;
      return;
    }
LAB_01377ab8:
    uVar4 = 0x102;
LAB_01377b8c:
    *(undefined2 *)((long)param_1 + 1) = uVar4;
    if (bVar3) {
      std::__ndk1::
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::erase
                (param_2,0,1);
      return;
    }
    return;
  case 3:
    *(undefined1 *)param_1 = 4;
    *(undefined1 *)((long)param_1 + 3) = 2;
    if (param_5 != '\x02') {
      if (param_5 == '\x01') {
        uVar4 = 0x301;
        goto LAB_01377b8c;
      }
      if (param_5 == '\0') {
        uVar4 = 0x300;
        goto LAB_01377aec;
      }
      goto switchD_0137798c_default;
    }
    uVar4 = 3;
    break;
  case 4:
    *(undefined1 *)param_1 = 4;
    *(undefined1 *)((long)param_1 + 3) = 3;
    if (param_5 == '\x02') goto LAB_01377ab8;
    if (param_5 != '\x01') goto LAB_01377a4c;
    uVar4 = 0x200;
  }
  *(undefined2 *)((long)param_1 + 1) = uVar4;
joined_r0x01377b6c:
  if (bVar3) {
    return;
  }
  std::__ndk1::
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert
            (param_2,0,1,L' ');
  return;
}

