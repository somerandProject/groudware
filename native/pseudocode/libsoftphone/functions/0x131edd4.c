// rea decompile_all
// name: FUN_0131edd4
// address: 0x131edd4
// body: available
// range: 0x131edd4-0x131f60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0131edd4(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
            long param_5,int param_6,long *param_7)

{
  char *pcVar1;
  undefined **ppuVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined8 uVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  ulong local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  int local_ec;
  int local_e8;
  int local_e0;
  char local_dc;
  char *local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  int local_c4;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  local_d8 = "";
  local_d0 = 0;
  uStack_cc = 0;
  local_c4 = param_6;
  FUN_0131fdbc(&local_e0,param_3,param_4);
  iVar4 = *(int *)(param_5 + 0xc);
  local_e8 = -1;
  if (iVar4 == 1) {
    local_d0 = 0x33;
    local_d8 = "try_create_socket(AF_INET6, SOCK_RAW, IPPROTO_ICMP)";
                    /* try { // try from 0131ee7c to 0131ee87 has its CatchHandler @ 0131f6b8 */
    iVar4 = socket(local_e0,3,1);
  }
  else {
    if (iVar4 != 2) {
      if (*param_7 != 0) {
        local_70 = "The desired socket protocol is not supported.";
        uStack_68 = CONCAT44(uStack_68._4_4_,0x2d);
        local_138 = "Reason";
        local_130 = 6;
        local_60 = "%{}";
        uStack_58._0_4_ = 3;
                    /* try { // try from 0131f4f0 to 0131f503 has its CatchHandler @ 0131f6b4 */
        uVar7 = FUN_008e22fc(param_7,&local_138,&local_60,&local_70);
                    /* try { // try from 0131f508 to 0131f547 has its CatchHandler @ 0131f6c0 */
        FUN_010ba1e0(&local_80,(int *)(param_5 + 0xc));
        local_60 = "%{}";
        local_130 = 0x17;
        local_138 = "Desired Socket Protocol";
        uStack_58 = CONCAT44(uStack_58._4_4_,3);
        FUN_008bcf9c(uVar7,&local_138,&local_60,&local_80);
        return 0;
      }
      iVar4 = -1;
      local_ec = 0;
      local_f8 = 0;
      goto LAB_0131f558;
    }
    local_d0 = 0x34;
    local_d8 = "try_create_socket(AF_INET6, SOCK_DGRAM, IPPROTO_UDP)";
                    /* try { // try from 0131ee54 to 0131ee5f has its CatchHandler @ 0131f6bc */
    iVar4 = socket(local_e0,2,0x11);
  }
  local_ec = 0;
  local_f8 = 0;
  local_e8 = iVar4;
  if (-1 < iVar4) {
    local_d0 = 0x13;
    local_d8 = "make_non_blocking()";
    local_138 = (char *)CONCAT44(local_138._4_4_,1);
                    /* try { // try from 0131eeb4 to 0131eec3 has its CatchHandler @ 0131f6c4 */
    iVar5 = ioctl(iVar4,0x5421,&local_138);
    if (iVar5 != -1) {
      local_d0 = 0x18;
      local_d8 = "enable_ipv6_dual_stack()";
      if (local_dc != '\0') {
        local_138 = (char *)((ulong)local_138 & 0xffffffff00000000);
                    /* try { // try from 0131eeec to 0131ef03 has its CatchHandler @ 0131f6b0 */
        iVar5 = setsockopt(iVar4,0x29,0x1a,&local_138,4);
        if (iVar5 != 0) goto LAB_0131f558;
      }
      local_d0 = 0x2e;
      local_d8 = "setsockopt(SOL_SOCKET, SO_LINGER = {false, 0})";
                    /* try { // try from 0131ef1c to 0131ef33 has its CatchHandler @ 0131f6ac */
      iVar5 = setsockopt(iVar4,1,0xd,&local_f8,8);
      if (iVar5 == 0) {
        if (local_c4 != 0) {
          if ((local_e0 == 2) || (local_dc != '\0')) {
            local_ec = local_c4;
                    /* try { // try from 0131ef5c to 0131ef73 has its CatchHandler @ 0131f634 */
            iVar5 = setsockopt(iVar4,0,1,&local_ec,4);
            puVar6 = (uint *)__errno();
            uVar10 = (ulong)*puVar6;
                    /* try { // try from 0131ef80 to 0131ef87 has its CatchHandler @ 0131f630 */
            uStack_100 = FUN_01236a60(uVar10);
            local_108 = uVar10;
            if (iVar5 != 0) {
              local_60 = (char *)((long)&uStack_58 + 4);
              uStack_58 = 0;
                    /* try { // try from 0131ef9c to 0131efc7 has its CatchHandler @ 0131f63c */
              uVar7 = FUN_0108f990(0);
              FUN_01092b54(&local_138,
                           "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                           ,0x8be00000054,&local_60,0,uVar7);
              FUN_0121c4d4(&local_60);
              pcVar1 = local_138;
              if (local_138 != (char *)0x0) {
                local_60 = (char *)0x0;
                uStack_58 = uStack_58 & 0xffffffff00000000;
                uStack_b8 = 3;
                local_c0 = &DAT_0029b1fb;
                uStack_78 = CONCAT44(uStack_b4,3);
                local_70 = (char *)0x0;
                uStack_68 = uStack_68 & 0xffffffff00000000;
                local_80 = "%{}";
                    /* try { // try from 0131f004 to 0131f0f3 has its CatchHandler @ 0131f650 */
                FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
                pcVar1 = pcVar1 + 0x40;
                uStack_88 = uStack_58;
                local_90 = local_60;
                FUN_0117db64(pcVar1,&local_90);
                local_98 = 0x48;
                local_a0 = 
                "ali::network::low_latency::platform::socket_group_manager::create_socket";
                uStack_a8 = uStack_68;
                local_b0 = local_70;
                FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
                FUN_0117dc58(pcVar1,&local_c0);
                pcVar1 = local_138;
                local_c0 = &DAT_0029b1fb;
                local_60 = (char *)0x0;
                uStack_58 = uStack_58 & 0xffffffff00000000;
                uStack_b8 = 3;
                uStack_78._0_4_ = 3;
                uStack_78._4_4_ = uStack_b4;
                local_70 = (char *)0x0;
                uStack_68 = uStack_68 & 0xffffffff00000000;
                local_80 = "%{}";
                FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
                pcVar1 = pcVar1 + 0x40;
                uStack_88 = uStack_58;
                local_90 = local_60;
                FUN_0117db64(pcVar1,&local_90);
                local_98 = 0x2a;
                local_a0 = "\nFailed to set TOS byte for stream socket.";
                uStack_a8 = uStack_68;
                local_b0 = local_70;
                FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
                FUN_0117dc58(pcVar1,&local_c0);
                local_70 = "%{}";
                uStack_58._0_4_ = 0xf;
                local_60 = "Type of Service";
                uStack_68._0_4_ = 3;
                    /* try { // try from 0131f114 to 0131f127 has its CatchHandler @ 0131f624 */
                uVar7 = FUN_008e24ac(&local_138,&local_60,&local_70,&local_c4);
                local_70 = "%{}";
                uStack_68._0_4_ = 3;
                local_80 = "setsockopt(IPPROTO_IP, IP_TOS) failed";
                uStack_78 = CONCAT44(uStack_78._4_4_,0x25);
                local_60 = "Reason";
                uStack_58._0_4_ = 6;
                    /* try { // try from 0131f158 to 0131f167 has its CatchHandler @ 0131f620 */
                uVar7 = FUN_008e22fc(uVar7,&local_60,&local_70,&local_80);
                local_70 = "%{}";
                uStack_58 = CONCAT44(uStack_58._4_4_,10);
                local_60 = "Error Code";
                uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 0131f188 to 0131f197 has its CatchHandler @ 0131f61c */
                FUN_0118d680(uVar7,&local_60,&local_70,&local_108);
              }
              FUN_0109275c(&local_138);
            }
          }
          if ((local_c4 != 0) && (local_e0 == 10)) {
                    /* try { // try from 0131f1b8 to 0131f1cf has its CatchHandler @ 0131f62c */
            local_ec = local_c4;
            iVar5 = setsockopt(iVar4,0x29,0x43,&local_ec,4);
            puVar6 = (uint *)__errno();
            uVar10 = (ulong)*puVar6;
                    /* try { // try from 0131f1dc to 0131f1e3 has its CatchHandler @ 0131f628 */
            uStack_100 = FUN_01236a60(uVar10);
            local_108 = uVar10;
            if (iVar5 != 0) {
              local_60 = (char *)((long)&uStack_58 + 4);
              uStack_58 = 0;
                    /* try { // try from 0131f1f8 to 0131f223 has its CatchHandler @ 0131f638 */
              uVar7 = FUN_0108f990(0);
              FUN_01092b54(&local_138,
                           "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                           ,0x8d100000054,&local_60,0,uVar7);
              FUN_0121c4d4(&local_60);
              pcVar1 = local_138;
              if (local_138 != (char *)0x0) {
                local_60 = (char *)0x0;
                uStack_58 = uStack_58 & 0xffffffff00000000;
                uStack_b8 = 3;
                local_c0 = &DAT_0029b1fb;
                uStack_78 = CONCAT44(uStack_b4,3);
                local_70 = (char *)0x0;
                uStack_68 = uStack_68 & 0xffffffff00000000;
                local_80 = "%{}";
                    /* try { // try from 0131f260 to 0131f34f has its CatchHandler @ 0131f64c */
                FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
                pcVar1 = pcVar1 + 0x40;
                uStack_88 = uStack_58;
                local_90 = local_60;
                FUN_0117db64(pcVar1,&local_90);
                local_98 = 0x48;
                local_a0 = 
                "ali::network::low_latency::platform::socket_group_manager::create_socket";
                uStack_a8 = uStack_68;
                local_b0 = local_70;
                FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
                FUN_0117dc58(pcVar1,&local_c0);
                pcVar1 = local_138;
                local_c0 = &DAT_0029b1fb;
                local_60 = (char *)0x0;
                uStack_58 = uStack_58 & 0xffffffff00000000;
                uStack_b8 = 3;
                uStack_78._0_4_ = 3;
                uStack_78._4_4_ = uStack_b4;
                local_70 = (char *)0x0;
                uStack_68 = uStack_68 & 0xffffffff00000000;
                local_80 = "%{}";
                FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
                pcVar1 = pcVar1 + 0x40;
                uStack_88 = uStack_58;
                local_90 = local_60;
                FUN_0117db64(pcVar1,&local_90);
                local_98 = 0x2a;
                local_a0 = "\nFailed to set TOS byte for stream socket.";
                uStack_a8 = uStack_68;
                local_b0 = local_70;
                FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
                FUN_0117dc58(pcVar1,&local_c0);
                local_70 = "%{}";
                uStack_58._0_4_ = 0xf;
                local_60 = "Type of Service";
                uStack_68._0_4_ = 3;
                    /* try { // try from 0131f370 to 0131f383 has its CatchHandler @ 0131f618 */
                uVar7 = FUN_008e24ac(&local_138,&local_60,&local_70,&local_c4);
                local_70 = "%{}";
                uStack_68._0_4_ = 3;
                local_80 = "setsockopt(IPPROTO_IPV6, IPV6_TCLASS) failed";
                uStack_78 = CONCAT44(uStack_78._4_4_,0x2c);
                local_60 = "Reason";
                uStack_58._0_4_ = 6;
                    /* try { // try from 0131f3b4 to 0131f3c3 has its CatchHandler @ 0131f614 */
                uVar7 = FUN_008e22fc(uVar7,&local_60,&local_70,&local_80);
                local_70 = "%{}";
                uStack_58 = CONCAT44(uStack_58._4_4_,10);
                local_60 = "Error Code";
                uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 0131f3e4 to 0131f3f3 has its CatchHandler @ 0131f610 */
                FUN_0118d680(uVar7,&local_60,&local_70,&local_108);
              }
              FUN_0109275c(&local_138);
            }
          }
        }
                    /* try { // try from 0131f400 to 0131f407 has its CatchHandler @ 0131f6a8 */
        piVar8 = operator_new(0xa8);
        local_e8 = 0xffffffff;
        *piVar8 = iVar4;
        piVar8[7] = 0;
        piVar8[8] = 0;
        piVar8[5] = 0;
        piVar8[6] = 0;
        ppuVar2 = &PTR_FUN_013ff728;
        if (local_e0 != 2) {
          ppuVar2 = &PTR_FUN_013ff730;
        }
        piVar8[0xb] = 0;
        piVar8[0xc] = 0;
        piVar8[9] = 0;
        piVar8[10] = 0;
        *(undefined8 *)((long)piVar8 + 0x3b) = 0;
        *(undefined8 *)((long)piVar8 + 0x33) = 0;
        *(undefined1 *)((long)piVar8 + 0x43) = 1;
        piVar8[3] = 0;
        piVar8[4] = 0;
        piVar8[1] = 0;
        piVar8[2] = 0;
        *(undefined ***)(piVar8 + 0x12) = ppuVar2;
        *(undefined1 *)(piVar8 + 0x14) = 0;
                    /* try { // try from 0131f45c to 0131f45f has its CatchHandler @ 0131f660 */
        FUN_0132b014(piVar8 + 0x16);
        piVar9 = (int *)*param_2;
        *param_2 = piVar8;
        piVar8[0x20] = 1;
        piVar8[0x21] = 0;
        piVar8[0x24] = 0;
        piVar8[0x25] = 0;
        piVar8[0x22] = 0;
        piVar8[0x23] = 0;
        piVar8[0x28] = 0;
        piVar8[0x29] = 0;
        piVar8[0x26] = 0;
        piVar8[0x27] = 0;
        if ((piVar9 != piVar8) && (piVar9 != (int *)0x0)) {
          FUN_01328414(piVar9);
          operator_delete(piVar9);
          piVar8 = (int *)*param_2;
        }
        *(undefined1 *)(piVar8 + 0x14) = *(undefined1 *)(param_5 + 0x14);
        return 1;
      }
    }
  }
LAB_0131f558:
  if (*param_7 != 0) {
    puVar6 = (uint *)__errno();
    uVar3 = *puVar6;
                    /* try { // try from 0131f568 to 0131f56f has its CatchHandler @ 0131f6d4 */
    uStack_68 = FUN_01236a60((char *)(ulong)uVar3);
    local_140 = 6;
    local_148 = "Reason";
    local_150 = 10;
    local_158 = "%{} failed";
                    /* try { // try from 0131f59c to 0131f5af has its CatchHandler @ 0131f6d0 */
    local_70 = (char *)(ulong)uVar3;
    uVar7 = FUN_008bcf9c(param_7,&local_148,&local_158,&local_d8);
    local_130 = 10;
    local_138 = "Error Code";
    local_60 = "%{}";
    uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 0131f5d4 to 0131f5e3 has its CatchHandler @ 0131f6cc */
    FUN_0118d680(uVar7,&local_138,&local_60,&local_70);
  }
  if (-1 < iVar4) {
                    /* try { // try from 0131f5e8 to 0131f5ef has its CatchHandler @ 0131f6c8 */
    close(iVar4);
  }
  return 0;
}

