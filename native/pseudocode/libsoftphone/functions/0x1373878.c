// rea decompile_all
// name: std::__ndk1::__time_get_storage<wchar_t>::__analyze
// address: 0x1373878
// body: available
// range: 0x1373878-0x1373fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1373fc0 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__time_get_storage<wchar_t>::__analyze(char, std::__ndk1::ctype<wchar_t> const&) */

void std::__ndk1::__time_get_storage<wchar_t>::__analyze(char param_1,ctype *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  __locale_struct *p_Var3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  long lVar6;
  char cVar7;
  uint uVar8;
  undefined8 *puVar9;
  __locale_t __dataset;
  size_t sVar10;
  ulong uVar11;
  long lVar12;
  long *in_x2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *in_x8;
  int iVar13;
  __locale_struct *p_Var14;
  __locale_struct *p_Var15;
  char *local_2c0;
  mbstate_t mStack_2b8;
  tm local_2b0;
  __locale_struct *local_270;
  undefined2 local_268;
  undefined1 local_266;
  __locale_struct local_264;
  char acStack_d4 [100];
  long local_70;
  
  puVar9 = (undefined8 *)(ulong)(byte)param_1;
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  local_2b0.tm_gmtoff = 0;
  local_2b0.tm_isdst = -1;
  local_2b0._36_4_ = 0;
  local_2b0.tm_zone = (char *)0x0;
  local_2b0.tm_hour = 0x17;
  local_2b0.tm_mday = 0x1f;
  local_2b0.tm_sec = 0x3b;
  local_2b0.tm_min = 0x37;
  local_2b0.tm_wday = 6;
  local_2b0.tm_yday = 0x16c;
  local_2b0.tm_mon = 0xb;
  local_2b0.tm_year = 0xa1;
  local_268 = CONCAT11((char)param_2,0x25);
  local_266 = 0;
  strftime_l(acStack_d4,100,(char *)&local_268,&local_2b0,(__locale_t)*puVar9);
  mStack_2b8.__count = 0;
  mStack_2b8.__value.__wch = 0;
  local_2c0 = acStack_d4;
  __dataset = uselocale((__locale_t)*puVar9);
                    /* try { // try from 01373920 to 01373933 has its CatchHandler @ 01373fd0 */
  local_270 = __dataset;
  sVar10 = mbsrtowcs((wchar_t *)&local_264,&local_2c0,100,&mStack_2b8);
  if (__dataset != (__locale_t)0x0) {
                    /* try { // try from 0137393c to 01373943 has its CatchHandler @ 01373fcc */
    uselocale(__dataset);
  }
  if (sVar10 == 0xffffffffffffffff) {
    __throw_runtime_error("locale not supported");
  }
  else {
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    if (sVar10 != 0) {
      p_Var3 = (__locale_struct *)((long)local_264.__locales + sVar10 * 4);
      puVar1 = puVar9 + 0x73;
      puVar2 = puVar9 + 0x2b;
      p_Var14 = &local_264;
      do {
                    /* try { // try from 013739b4 to 013739cf has its CatchHandler @ 01373fe0 */
        uVar11 = (**(code **)(*in_x2 + 0x18))();
        if ((uVar11 & 1) != 0) {
          basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
          push_back(in_x8,L' ');
          do {
            p_Var14 = (__locale_struct *)((long)p_Var14->__locales + 4);
            if (p_Var14 == p_Var3) goto LAB_01373f80;
                    /* try { // try from 013739e8 to 013739f3 has its CatchHandler @ 01373fe8 */
            uVar11 = (**(code **)(*in_x2 + 0x18))();
          } while ((uVar11 & 1) != 0);
          goto LAB_0137399c;
        }
                    /* try { // try from 01373a0c to 01373b87 has its CatchHandler @ 01373fe4 */
        local_270 = p_Var14;
        lVar12 = FUN_0137400c(&local_270,p_Var3,puVar9 + 1,puVar2);
        lVar12 = lVar12 - (long)(puVar9 + 1);
        if (lVar12 < 0x150) {
          basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
          push_back(in_x8,L'%');
          if (lVar12 < 0xa8) {
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'A');
          }
          else {
                    /* try { // try from 0137398c to 01373997 has its CatchHandler @ 01373fe4 */
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'a');
          }
LAB_01373998:
          p_Var14 = local_270;
        }
        else {
          local_270 = p_Var14;
          lVar12 = FUN_0137400c(&local_270,p_Var3,puVar2,puVar1);
          if (lVar12 - (long)puVar2 < 0x240) {
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            if (lVar12 - (long)puVar2 < 0x120) {
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,L'B');
            }
            else {
                    /* try { // try from 01373cc8 to 01373e2b has its CatchHandler @ 01373fe4 */
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,L'b');
            }
            if ((((uint)param_2 & 0xff) == 0x78) &&
               (uVar11 = (**(code **)(*in_x2 + 0x18))(), (uVar11 & 1) != 0)) {
              pbVar5 = in_x8 + 4;
              uVar11 = (ulong)((byte)*in_x8 >> 1);
              if (((byte)*in_x8 & 1) != 0) {
                pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                           **)(in_x8 + 0x10);
                uVar11 = *(ulong *)(in_x8 + 8);
              }
              *(undefined4 *)(pbVar5 + uVar11 * 4 + -4) = 0x6d;
            }
            goto LAB_01373998;
          }
          uVar11 = (ulong)(*(byte *)(puVar9 + 0x73) >> 1);
          if ((*(byte *)(puVar9 + 0x73) & 1) != 0) {
            uVar11 = puVar9[0x74];
          }
          uVar4 = (ulong)(*(byte *)(puVar9 + 0x76) >> 1);
          if ((*(byte *)(puVar9 + 0x76) & 1) != 0) {
            uVar4 = puVar9[0x77];
          }
          if ((uVar11 + uVar4 != 0) &&
             (local_270 = p_Var14, lVar12 = FUN_0137400c(&local_270,p_Var3,puVar1,puVar9 + 0x79),
             lVar12 - (long)puVar1 < 0x30)) {
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'p');
            goto LAB_01373998;
          }
          local_270 = p_Var14;
          uVar11 = (**(code **)(*in_x2 + 0x18))();
          if ((uVar11 & 1) == 0) {
            cVar7 = (**(code **)(*in_x2 + 0x68))();
            if (cVar7 == '%') {
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,L'%');
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,L'%');
            }
            else {
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,*(wchar_t *)p_Var14->__locales);
            }
            p_Var14 = (__locale_struct *)((long)p_Var14->__locales + 4);
            goto LAB_0137399c;
          }
          uVar11 = (**(code **)(*in_x2 + 0x18))();
          if ((uVar11 & 1) == 0) {
            iVar13 = 0;
LAB_01373d9c:
            p_Var15 = p_Var14;
          }
          else {
            uVar8 = (**(code **)(*in_x2 + 0x68))();
            p_Var15 = (__locale_struct *)((long)p_Var14->__locales + 4);
            iVar13 = (uVar8 & 0xff) - 0x30;
            if (p_Var15 == p_Var3) {
LAB_01373cbc:
              p_Var14 = p_Var3;
              goto LAB_01373d9c;
            }
                    /* try { // try from 01373bac to 01373c9b has its CatchHandler @ 01373fc4 */
            uVar11 = (**(code **)(*in_x2 + 0x18))();
            if ((uVar11 & 1) != 0) {
              uVar8 = (**(code **)(*in_x2 + 0x68))();
              p_Var15 = (__locale_struct *)(p_Var14->__locales + 1);
              iVar13 = iVar13 * 10 + (uVar8 & 0xff) + -0x30;
              if (p_Var15 != p_Var3) {
                uVar11 = (**(code **)(*in_x2 + 0x18))();
                if ((uVar11 & 1) == 0) goto LAB_01373dac;
                uVar8 = (**(code **)(*in_x2 + 0x68))();
                p_Var15 = (__locale_struct *)((long)p_Var14->__locales + 0xc);
                iVar13 = iVar13 * 10 + (uVar8 & 0xff) + -0x30;
                if (p_Var15 != p_Var3) {
                  uVar11 = (**(code **)(*in_x2 + 0x18))();
                  if ((uVar11 & 1) == 0) goto LAB_01373dac;
                  uVar8 = (**(code **)(*in_x2 + 0x68))();
                  p_Var15 = (__locale_struct *)(p_Var14->__locales + 2);
                  iVar13 = iVar13 * 10 + (uVar8 & 0xff) + -0x30;
                }
              }
              if (p_Var15 == p_Var3) goto LAB_01373cbc;
            }
          }
LAB_01373dac:
          p_Var14 = p_Var15;
          switch(iVar13) {
          case 6:
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'w');
            break;
          case 7:
                    /* try { // try from 01373e68 to 01373f7b has its CatchHandler @ 01373fe4 */
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'u');
            break;
          case 8:
          case 9:
          case 10:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x38:
          case 0x39:
          case 0x3a:
          case 0x3c:
code_r0x01373e34:
            for (; local_270 != p_Var15;
                local_270 = (__locale_struct *)((long)local_270->__locales + 4)) {
                    /* try { // try from 01373e44 to 01373e4b has its CatchHandler @ 01373fc8 */
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,*(wchar_t *)local_270->__locales);
            }
            break;
          case 0xb:
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'I');
            break;
          case 0xc:
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'm');
            break;
          case 0x17:
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'H');
            break;
          case 0x1f:
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'd');
            break;
          case 0x37:
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'M');
            break;
          case 0x3b:
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'S');
            break;
          case 0x3d:
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'%');
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::push_back(in_x8,L'y');
            break;
          default:
            if (iVar13 == 0x16c) {
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,L'%');
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,L'j');
            }
            else {
              if (iVar13 != 0x80d) goto code_r0x01373e34;
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,L'%');
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              ::push_back(in_x8,L'Y');
            }
          }
        }
LAB_0137399c:
      } while (p_Var14 != p_Var3);
    }
LAB_01373f80:
    if (*(long *)(lVar6 + 0x28) == local_70) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

