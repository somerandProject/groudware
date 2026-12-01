// rea decompile_all
// name: FUN_0131c9f4
// address: 0x131c9f4
// body: available
// range: 0x131c9f4-0x131d257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0131c9f4(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
            long param_5,int param_6,long *param_7)

{
  char *pcVar1;
  undefined **ppuVar2;
  uint uVar3;
  int __fd;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  int *piVar7;
  int *piVar8;
  ulong uVar9;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  ulong local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  int local_dc;
  int local_d8;
  int local_d0;
  char local_cc;
  char *local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  int local_b4;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  ulong uStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  local_c8 = "";
  local_c0 = 0;
  uStack_bc = 0;
  local_b4 = param_6;
  FUN_0131fdbc(&local_d0,param_3,param_4);
  local_d8 = -1;
  if (*(int *)(param_5 + 0xc) == 2) {
    local_c0 = 0x35;
    local_c8 = "try_create_socket(AF_INET6, SOCK_STREAM, IPPROTO_TCP)";
                    /* try { // try from 0131ca64 to 0131ca6f has its CatchHandler @ 0131d31c */
    __fd = socket(local_d0,1,6);
    local_dc = 0;
    local_e8 = 0;
    local_d8 = __fd;
    if (-1 < __fd) {
      local_c0 = 0x13;
      local_c8 = "make_non_blocking()";
      local_128 = (char *)CONCAT44(local_128._4_4_,1);
                    /* try { // try from 0131ca9c to 0131caab has its CatchHandler @ 0131d308 */
      iVar4 = ioctl(__fd,0x5421,&local_128);
      if (iVar4 != -1) {
        local_c0 = 0x18;
        local_c8 = "enable_ipv6_dual_stack()";
        if (local_cc != '\0') {
          local_128 = (char *)((ulong)local_128 & 0xffffffff00000000);
                    /* try { // try from 0131cad4 to 0131caeb has its CatchHandler @ 0131d300 */
          iVar4 = setsockopt(__fd,0x29,0x1a,&local_128,4);
          if (iVar4 != 0) goto LAB_0131d1a4;
        }
        local_c0 = 0x28;
        local_c8 = "setsockopt(SOL_SOCKET, SO_REUSEADDR = 1)";
        local_dc = 1;
                    /* try { // try from 0131cb0c to 0131cb23 has its CatchHandler @ 0131d2fc */
        iVar4 = setsockopt(__fd,1,2,&local_dc,4);
        if (iVar4 == 0) {
          local_c0 = 0x28;
          local_c8 = "setsockopt(SOL_SOCKET, SO_KEEPALIVE = 1)";
          local_dc = 1;
                    /* try { // try from 0131cb44 to 0131cb5b has its CatchHandler @ 0131d2f8 */
          iVar4 = setsockopt(__fd,1,9,&local_dc,4);
          if (iVar4 == 0) {
            local_c0 = 0x2e;
            local_c8 = "setsockopt(SOL_SOCKET, SO_LINGER = {false, 0})";
                    /* try { // try from 0131cb74 to 0131cb8b has its CatchHandler @ 0131d2f4 */
            iVar4 = setsockopt(__fd,1,0xd,&local_e8,8);
            if (iVar4 == 0) {
              if (local_b4 != 0) {
                if ((local_d0 == 2) || (local_cc != '\0')) {
                  local_dc = local_b4;
                    /* try { // try from 0131cbb4 to 0131cbcb has its CatchHandler @ 0131d27c */
                  iVar4 = setsockopt(__fd,0,1,&local_dc,4);
                  puVar5 = (uint *)__errno();
                  uVar9 = (ulong)*puVar5;
                    /* try { // try from 0131cbd8 to 0131cbdf has its CatchHandler @ 0131d278 */
                  uStack_f0 = FUN_01236a60(uVar9);
                  local_f8 = uVar9;
                  if (iVar4 != 0) {
                    local_50 = (char *)((long)&uStack_48 + 4);
                    uStack_48 = 0;
                    /* try { // try from 0131cbf4 to 0131cc1f has its CatchHandler @ 0131d284 */
                    uVar6 = FUN_0108f990(0);
                    FUN_01092b54(&local_128,
                                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                                 ,0x82d00000054,&local_50,0,uVar6);
                    FUN_0121c4d4(&local_50);
                    pcVar1 = local_128;
                    if (local_128 != (char *)0x0) {
                      local_50 = (char *)0x0;
                      uStack_48 = uStack_48 & 0xffffffff00000000;
                      uStack_a8 = 3;
                      local_b0 = &DAT_0029b1fb;
                      uStack_68 = CONCAT44(uStack_a4,3);
                      local_60 = (char *)0x0;
                      uStack_58 = uStack_58 & 0xffffffff00000000;
                      local_70 = "%{}";
                    /* try { // try from 0131cc5c to 0131cd4b has its CatchHandler @ 0131d298 */
                      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
                      pcVar1 = pcVar1 + 0x40;
                      uStack_78 = uStack_48;
                      local_80 = local_50;
                      FUN_0117db64(pcVar1,&local_80);
                      local_88 = 0x48;
                      local_90 = 
                      "ali::network::low_latency::platform::socket_group_manager::create_socket";
                      uStack_98 = uStack_58;
                      local_a0 = local_60;
                      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
                      FUN_0117dc58(pcVar1,&local_b0);
                      pcVar1 = local_128;
                      local_b0 = &DAT_0029b1fb;
                      local_50 = (char *)0x0;
                      uStack_48 = uStack_48 & 0xffffffff00000000;
                      uStack_a8 = 3;
                      uStack_68._0_4_ = 3;
                      uStack_68._4_4_ = uStack_a4;
                      local_60 = (char *)0x0;
                      uStack_58 = uStack_58 & 0xffffffff00000000;
                      local_70 = "%{}";
                      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
                      pcVar1 = pcVar1 + 0x40;
                      uStack_78 = uStack_48;
                      local_80 = local_50;
                      FUN_0117db64(pcVar1,&local_80);
                      local_88 = 0x2a;
                      local_90 = "\nFailed to set TOS byte for stream socket.";
                      uStack_98 = uStack_58;
                      local_a0 = local_60;
                      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
                      FUN_0117dc58(pcVar1,&local_b0);
                      local_60 = "%{}";
                      uStack_48._0_4_ = 0xf;
                      local_50 = "Type of Service";
                      uStack_58._0_4_ = 3;
                    /* try { // try from 0131cd6c to 0131cd7f has its CatchHandler @ 0131d26c */
                      uVar6 = FUN_008e24ac(&local_128,&local_50,&local_60,&local_b4);
                      local_60 = "%{}";
                      uStack_58._0_4_ = 3;
                      local_70 = "setsockopt(IPPROTO_IP, IP_TOS) failed";
                      uStack_68 = CONCAT44(uStack_68._4_4_,0x25);
                      local_50 = "Reason";
                      uStack_48._0_4_ = 6;
                    /* try { // try from 0131cdb0 to 0131cdbf has its CatchHandler @ 0131d268 */
                      uVar6 = FUN_008e22fc(uVar6,&local_50,&local_60,&local_70);
                      local_60 = "%{}";
                      uStack_48 = CONCAT44(uStack_48._4_4_,10);
                      local_50 = "Error Code";
                      uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 0131cde0 to 0131cdef has its CatchHandler @ 0131d264 */
                      FUN_0118d680(uVar6,&local_50,&local_60,&local_f8);
                    }
                    FUN_0109275c(&local_128);
                  }
                }
                if ((local_b4 != 0) && (local_d0 == 10)) {
                    /* try { // try from 0131ce10 to 0131ce27 has its CatchHandler @ 0131d274 */
                  local_dc = local_b4;
                  iVar4 = setsockopt(__fd,0x29,0x43,&local_dc,4);
                  puVar5 = (uint *)__errno();
                  uVar9 = (ulong)*puVar5;
                    /* try { // try from 0131ce34 to 0131ce3b has its CatchHandler @ 0131d270 */
                  uStack_f0 = FUN_01236a60(uVar9);
                  local_f8 = uVar9;
                  if (iVar4 != 0) {
                    local_50 = (char *)((long)&uStack_48 + 4);
                    uStack_48 = 0;
                    /* try { // try from 0131ce50 to 0131ce7b has its CatchHandler @ 0131d280 */
                    uVar6 = FUN_0108f990(0);
                    FUN_01092b54(&local_128,
                                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                                 ,0x84000000054,&local_50,0,uVar6);
                    FUN_0121c4d4(&local_50);
                    pcVar1 = local_128;
                    if (local_128 != (char *)0x0) {
                      local_50 = (char *)0x0;
                      uStack_48 = uStack_48 & 0xffffffff00000000;
                      uStack_a8 = 3;
                      local_b0 = &DAT_0029b1fb;
                      uStack_68 = CONCAT44(uStack_a4,3);
                      local_60 = (char *)0x0;
                      uStack_58 = uStack_58 & 0xffffffff00000000;
                      local_70 = "%{}";
                    /* try { // try from 0131ceb8 to 0131cfa7 has its CatchHandler @ 0131d294 */
                      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
                      pcVar1 = pcVar1 + 0x40;
                      uStack_78 = uStack_48;
                      local_80 = local_50;
                      FUN_0117db64(pcVar1,&local_80);
                      local_88 = 0x48;
                      local_90 = 
                      "ali::network::low_latency::platform::socket_group_manager::create_socket";
                      uStack_98 = uStack_58;
                      local_a0 = local_60;
                      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
                      FUN_0117dc58(pcVar1,&local_b0);
                      pcVar1 = local_128;
                      local_b0 = &DAT_0029b1fb;
                      local_50 = (char *)0x0;
                      uStack_48 = uStack_48 & 0xffffffff00000000;
                      uStack_a8 = 3;
                      uStack_68._0_4_ = 3;
                      uStack_68._4_4_ = uStack_a4;
                      local_60 = (char *)0x0;
                      uStack_58 = uStack_58 & 0xffffffff00000000;
                      local_70 = "%{}";
                      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
                      pcVar1 = pcVar1 + 0x40;
                      uStack_78 = uStack_48;
                      local_80 = local_50;
                      FUN_0117db64(pcVar1,&local_80);
                      local_88 = 0x2a;
                      local_90 = "\nFailed to set TOS byte for stream socket.";
                      uStack_98 = uStack_58;
                      local_a0 = local_60;
                      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
                      FUN_0117dc58(pcVar1,&local_b0);
                      local_60 = "%{}";
                      uStack_48._0_4_ = 0xf;
                      local_50 = "Type of Service";
                      uStack_58._0_4_ = 3;
                    /* try { // try from 0131cfc8 to 0131cfdb has its CatchHandler @ 0131d260 */
                      uVar6 = FUN_008e24ac(&local_128,&local_50,&local_60,&local_b4);
                      local_60 = "%{}";
                      uStack_58._0_4_ = 3;
                      local_70 = "setsockopt(IPPROTO_IPV6, IPV6_TCLASS) failed";
                      uStack_68 = CONCAT44(uStack_68._4_4_,0x2c);
                      local_50 = "Reason";
                      uStack_48._0_4_ = 6;
                    /* try { // try from 0131d00c to 0131d01b has its CatchHandler @ 0131d25c */
                      uVar6 = FUN_008e22fc(uVar6,&local_50,&local_60,&local_70);
                      local_60 = "%{}";
                      uStack_48 = CONCAT44(uStack_48._4_4_,10);
                      local_50 = "Error Code";
                      uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 0131d03c to 0131d04b has its CatchHandler @ 0131d258 */
                      FUN_0118d680(uVar6,&local_50,&local_60,&local_f8);
                    }
                    FUN_0109275c(&local_128);
                  }
                }
              }
                    /* try { // try from 0131d058 to 0131d05f has its CatchHandler @ 0131d2f0 */
              piVar7 = operator_new(0xa8);
              local_d8 = 0xffffffff;
              *piVar7 = __fd;
              piVar7[7] = 0;
              piVar7[8] = 0;
              piVar7[5] = 0;
              piVar7[6] = 0;
              ppuVar2 = &PTR_FUN_013ff728;
              if (local_d0 != 2) {
                ppuVar2 = &PTR_FUN_013ff730;
              }
              piVar7[0xb] = 0;
              piVar7[0xc] = 0;
              piVar7[9] = 0;
              piVar7[10] = 0;
              *(undefined8 *)((long)piVar7 + 0x3b) = 0;
              *(undefined8 *)((long)piVar7 + 0x33) = 0;
              *(undefined1 *)((long)piVar7 + 0x43) = 1;
              piVar7[3] = 0;
              piVar7[4] = 0;
              piVar7[1] = 0;
              piVar7[2] = 0;
              *(undefined ***)(piVar7 + 0x12) = ppuVar2;
              *(undefined1 *)(piVar7 + 0x14) = 0;
                    /* try { // try from 0131d0b4 to 0131d0b7 has its CatchHandler @ 0131d2a8 */
              FUN_0132b014(piVar7 + 0x16);
              piVar8 = (int *)*param_2;
              *param_2 = piVar7;
              piVar7[0x20] = 1;
              piVar7[0x21] = 0;
              piVar7[0x24] = 0;
              piVar7[0x25] = 0;
              piVar7[0x22] = 0;
              piVar7[0x23] = 0;
              piVar7[0x28] = 0;
              piVar7[0x29] = 0;
              piVar7[0x26] = 0;
              piVar7[0x27] = 0;
              if ((piVar8 != piVar7) && (piVar8 != (int *)0x0)) {
                FUN_01328414(piVar8);
                operator_delete(piVar8);
              }
              return 1;
            }
          }
        }
      }
    }
  }
  else {
    if (*param_7 != 0) {
      local_60 = "The desired socket protocol is not supported.";
      uStack_58 = CONCAT44(uStack_58._4_4_,0x2d);
      local_128 = "Reason";
      local_120 = 6;
      local_50 = "%{}";
      uStack_48._0_4_ = 3;
                    /* try { // try from 0131d13c to 0131d14f has its CatchHandler @ 0131d304 */
      uVar6 = FUN_008e22fc(param_7,&local_128,&local_50,&local_60);
                    /* try { // try from 0131d154 to 0131d193 has its CatchHandler @ 0131d320 */
      FUN_010ba198(&local_70,(int *)(param_5 + 0xc));
      local_50 = "%{}";
      local_120 = 0x17;
      local_128 = "Desired Socket Protocol";
      uStack_48 = CONCAT44(uStack_48._4_4_,3);
      FUN_008bcf9c(uVar6,&local_128,&local_50,&local_70);
      return 0;
    }
    __fd = -1;
    local_dc = 0;
    local_e8 = 0;
  }
LAB_0131d1a4:
  if (*param_7 != 0) {
    puVar5 = (uint *)__errno();
    uVar3 = *puVar5;
                    /* try { // try from 0131d1b4 to 0131d1bb has its CatchHandler @ 0131d318 */
    uStack_58 = FUN_01236a60((char *)(ulong)uVar3);
    local_130 = 6;
    local_138 = "Reason";
    local_140 = 10;
    local_148 = "%{} failed";
                    /* try { // try from 0131d1e8 to 0131d1fb has its CatchHandler @ 0131d314 */
    local_60 = (char *)(ulong)uVar3;
    uVar6 = FUN_008bcf9c(param_7,&local_138,&local_148,&local_c8);
    local_120 = 10;
    local_128 = "Error Code";
    local_50 = "%{}";
    uStack_48 = CONCAT44(uStack_48._4_4_,3);
                    /* try { // try from 0131d220 to 0131d22f has its CatchHandler @ 0131d310 */
    FUN_0118d680(uVar6,&local_128,&local_50,&local_60);
  }
  if (-1 < __fd) {
                    /* try { // try from 0131d234 to 0131d23b has its CatchHandler @ 0131d30c */
    close(__fd);
  }
  return 0;
}

